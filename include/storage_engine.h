// Storage Engine Header File
#ifndef STORAGE_ENGINE_H
#define STORAGE_ENGINE_H

#include "columnar_types.h"
#include <memory>

// Storage Engine class
class StorageEngine {
public:
    StorageEngine();
    ~StorageEngine();
    void loadTable(const std::string& tableName);
    std::vector<ColumnDefinition> getColumns(const std::string& tableName) const;
private:
    std::vector<std::unique_ptr<ColumnDefinition>> columns;
};

#endif // STORAGE_ENGINE_H