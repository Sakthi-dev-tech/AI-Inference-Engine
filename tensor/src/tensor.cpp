#include <cassert>
#include <stdexcept>
#include <tensor/tensor.hpp>
#include <utility>

namespace tensor {
    Tensor::Tensor(Shape shape, std::vector<float> data)
        : _shape(std::move(shape)), _data(std::move(data)) {
            if (_shape.numel() != _data.size()) {
                throw std::invalid_argument("Tensor data size mismatch");
            }
        }

    const Shape& Tensor::shape() const noexcept {
        return _shape;
    }

    std::size_t Tensor::rank() const noexcept {
        return _shape.rank();       
    };

    const std::size_t Tensor::numel() noexcept {
        return _shape.numel();
    };
}
