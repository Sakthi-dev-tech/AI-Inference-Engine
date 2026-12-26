#pragma once

#include "shape.hpp"
#include <cstddef>
#include <initializer_list>
#include <vector>

namespace tensor {
    class Tensor {
        public:
            // Constructors
            Tensor(Shape shape, std::vector<float> data);

            // Metadata
            Shape const& shape() const noexcept;
            std::size_t rank() const noexcept;
            const std::size_t numel() noexcept;

            // Element Access
            float at(std::initializer_list<std::size_t> index) const;

            // Morph Functions
            void reshape(Shape shape) noexcept;

        private:
            Shape _shape;
            std::vector<float> _data;

    };
}
