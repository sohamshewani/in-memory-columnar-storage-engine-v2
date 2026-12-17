// Columnar Types Implementation File
#include "columnar_types.h"

// Constructor for ColumnarType
ColumnarType::ColumnarType(DataType type, size_t size) : type(type), size(size) {
}

// Constructor for ColumnDefinition
ColumnDefinition::ColumnDefinition(ColumnarType type, std::vector<uint32_t> indices) : type(type), indices(indices) {
}