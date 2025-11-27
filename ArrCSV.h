#ifndef ARRCSVH
#define ARRCSVH

#include "IntArray.h"
#include <fstream>

class ArrCSV : public IntArray {
public:
    explicit ArrCSV(size_t size) : IntArray(size) {}

    ArrCSV(const IntArray& other) : IntArray(other) {}

    bool save(const std::string& filename) const override;
};

#endif // ARRCSVH
