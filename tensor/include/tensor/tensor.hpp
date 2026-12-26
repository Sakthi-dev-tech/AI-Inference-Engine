#pragma once

#include <initializer_list>
#include "shape.hpp"
#include <vector>

namespace tensor {
    class Tensor {
        public:
            // Constructors
            Tensor(Shape shape, std::vector<float> data);

            // Metadata
            const Shape& shape() const noexcept;

        private:
            Shape _shape;
            std::vector<float> _data;

            std::size_t offset(std::initializer_list<std::size_t> indices) const;
    };
}
