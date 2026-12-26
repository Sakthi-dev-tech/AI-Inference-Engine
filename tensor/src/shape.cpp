#include <tensor/shape.hpp>

namespace tensor {
    Shape::Shape(std::initializer_list<std::size_t> dims)
        : _dims(dims) {}
}
