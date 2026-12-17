// Vectorized Scan Module Header File
#ifndef SCAN_VECTOR_H
#define SCAN_VECTOR_H

#include <vector>
#include <cstdint>

// ScanVector class
class ScanVector {
public:
    ScanVector(const ColumnarType& type, size_t size);
    void scan(const std::vector<uint32_t>& indices);
private:
    std::vector<uint8_t> data;
};

#endif // SCAN_VECTOR_H