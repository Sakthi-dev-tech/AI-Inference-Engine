#pragma once

#include <cstddef>
#include <initializer_list>
#include <vector>

namespace tensor {
    class Shape {
        public:
            Shape(std::initializer_list<std::size_t> dims);

            // Metadata
            std::vector<std::size_t> const& dims() const noexcept { return _dims; };
            std::size_t rank() const noexcept { return _dims.size(); };
            std::size_t numel() const { return _numel; };

        private:
            std::vector<std::size_t> _dims;
            std::size_t _numel = 1;
    };
}
