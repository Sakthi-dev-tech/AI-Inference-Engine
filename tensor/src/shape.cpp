#include <limits>
#include <stdexcept>
#include <tensor/shape.hpp>

namespace tensor {
    Shape::Shape(std::initializer_list<std::size_t> dims)
        : _dims(dims) {
            constexpr auto max = std::numeric_limits<std::size_t>::max();

            for (auto dim: dims) {
                if (_numel > max / dim) {
                    throw std::overflow_error("Shape element count overflow!");
                }

                _numel *= dim;
            }
        }
}
