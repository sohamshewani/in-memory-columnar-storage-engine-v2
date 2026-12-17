// Compression Module Implementation File
#include "compression.h"
#include "columnar_types.h"

Compression::Compression() {
    // Initialization code
}

std::unique_ptr<Compression> Compression::getCompressionMethod(const ColumnarType& type) {
    switch (type.type) {
        case INTEGER:
            return std::make_unique<Compression>();
        case DOUBLE:
            return std::make_unique<Compression>();
        case STRING:
            return std::make_unique<Compression>();
        case BOOLEAN:
            return std::make_unique<Compression>();
        default:
            throw std::invalid_argument("Unsupported data type");
    }
}