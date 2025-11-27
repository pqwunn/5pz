#include "ArrCSV.h"

bool ArrCSV::save(const std::string& filename) const {
    std::ofstream file(filename);
    if (!file) return false;

    for (size_t i = 0; i < getSize(); ++i) {
        file << (*this)[i];
        if (i < getSize() - 1) file << ",";
    }
    return true;
}
