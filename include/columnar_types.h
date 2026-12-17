// Columnar Types Header File
#ifndef COLUMNAR_TYPES_H
#define COLUMNAR_TYPES_H

#include <vector>
#include <cstdint>

// Define basic data types
enum DataType {
    INTEGER,
    DOUBLE,
    STRING,
    BOOLEAN
};

// Columnar type structure
struct ColumnarType {
    DataType type;
    size_t size;
};

// Column definition
struct ColumnDefinition {
    ColumnarType type;
    std::vector<uint32_t> indices;
};

#endif // COLUMNAR_TYPES_H