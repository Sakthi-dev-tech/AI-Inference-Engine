const std = @import("std");

pub fn build(b: *std.Build) void {
    const options: std.Build.Module.CreateOptions = .{
        .target = b.standardTargetOptions(.{}),
        .optimize = b.standardOptimizeOption(.{}),
        .link_libcpp = true,
    };
    const flags = &.{"-std=c++20"};
    const lib = b.addLibrary(.{
        .name = "tensor",
        .linkage = .static,
        .root_module = b.createModule(options),
    });
    lib.root_module.addIncludePath(b.path("tensor/include"));
    lib.root_module.addCSourceFiles(.{
        .files = &.{ "tensor/src/shape.cpp", "tensor/src/tensor.cpp" },
        .flags = flags,
    });
    b.installArtifact(lib);

    const run = b.step("run", "Run the example");
    const tests = b.step("test", "Run tensor tests");
    inline for (.{ "example", "test_shape", "test_tensor" }) |name| {
        const example = comptime std.mem.eql(u8, name, "example");
        const source = if (example) "examples/main.cpp" else "tensor/tests/" ++ name ++ ".cpp";
        const exe = b.addExecutable(.{ .name = name, .root_module = b.createModule(options) });
        exe.root_module.addIncludePath(b.path("tensor/include"));
        exe.root_module.addCSourceFile(.{ .file = b.path(source), .flags = flags });
        exe.root_module.linkLibrary(lib);
        const step = if (example) run else tests;
        step.dependOn(&b.addRunArtifact(exe).step);
    }
}
