#include <tensor/tensor.hpp>
#include <utility>

namespace tensor {
    Tensor::Tensor(Shape shape, std::vector<float> data)
        : _shape(std::move(shape)), _data(std::move(data)) {}

    const Shape& Tensor::shape() const noexcept {
        return _shape;
    }
}
