# AI Inference Engine

A C++20 project for running trained neural networks, starting with the tensor library that holds model inputs, weights, and outputs. The first inference goal is to run a small CPU classifier and compare its predictions with a known reference.

## Current status

The project is at the tensor stage. It does **not** load or run models yet.

- [`Shape`](tensor/include/tensor/shape.hpp) stores the dimensions of a tensor.
- [`Tensor`](tensor/include/tensor/tensor.hpp) pairs a shape with a flat vector of `float` values and exposes the shape through `shape()`.

The [example](examples/main.cpp) constructs a 2 × 2 matrix from four values and prints its dimensions. Tensor construction does not yet check that the number of values matches the shape.

## Build and run

Zig builds the C++20 sources and links the C++ standard library. From the repository root, run:

```sh
zig build       # Build the static tensor library
zig build run   # Run the matrix example
zig build test  # Run the tensor and shape test targets
```

Expected example output:

```text
Tensor shape: 2 x 2
```

The [tensor test](tensor/tests/test_tensor.cpp) checks that a 2 × 3 tensor retains its dimensions. The [shape test](tensor/tests/test_shape.cpp) is still a placeholder.

## Proposed roadmap

| Milestone | What to build | How to verify it |
| --- | --- | --- |
| 1. Tensor indexing | Validate element counts and add bounds-checked access by index. | Read individual matrix elements and reject invalid shapes or indices. |
| 2. CPU operations | Implement matrix multiplication, bias addition, and ReLU. | Compare each operation with hand-calculated examples and test incompatible dimensions. |
| 3. First prediction | Connect two dense layers with ReLU using fixed weights. | Compare the output scores and predicted class with a reference calculation. |
| 4. Load trained weights | Read weights and biases from a file and validate their dimensions. | Reproduce the reference prediction without recompiling the model parameters. |
| 5. Measure performance | Benchmark CPU inference and optimize the slowest operations first. | Compare latency before and after each change while checking numerical accuracy. |

## License

[MIT](LICENSE)
