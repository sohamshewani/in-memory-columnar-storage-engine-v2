// Test File
#include "storage_engine.h"
#include "compression.h"
#include "scan_vector.h"
#include "error_handling.h"
#include <iostream>

int main() {
    try {
        StorageEngine engine;
        engine.loadTable("table_name");
        auto columns = engine.getColumns("table_name");
        for (const auto& column : columns) {
            auto compression = Compression::getCompressionMethod(column.type);
            ScanVector scanVector(column.type, 100);
            scanVector.scan(column.indices);
        }
    } catch (const std::exception& e) {
        ErrorHandling::handleException(e);
    }
    return 0;
}