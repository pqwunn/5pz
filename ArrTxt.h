#ifndef ARRTXTH
#define ARRTXTH

#include "IntArray.h"
#include <fstream>

class ArrTxt : public IntArray {
public:
    explicit ArrTxt(size_t size) : IntArray(size) {}

    ArrTxt(const IntArray& other) : IntArray(other) {}

    bool save(const std::string& filename) const override;
};

#endif // ARRTXTH
