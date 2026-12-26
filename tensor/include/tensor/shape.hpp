#pragma once

#include <cstddef>
#include <initializer_list>
#include <vector>

namespace tensor {
    class Shape {
        public:
            Shape(std::initializer_list<std::size_t> dims);
            const std::vector<std::size_t>& dims() const noexcept { return _dims; }

        private:
            std::vector<std::size_t> _dims;
    };
}
