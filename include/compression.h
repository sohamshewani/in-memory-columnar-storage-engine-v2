// Compression Module Header File
#ifndef COMPRESSION_H
#define COMPRESSION_H

#include "columnar_types.h"

// Compression class
class Compression {
public:
    static std::unique_ptr<Compression> getCompressionMethod(const ColumnarType& type);
private:
    Compression();
};

#endif // COMPRESSION_H