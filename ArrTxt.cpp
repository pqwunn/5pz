#include "ArrTxt.h"

bool ArrTxt::save(const std::string& filename) const {
    std::ofstream out(filename);
    if (!out.is_open())
        return false;

    for (size_t i = 0; i < getSize(); ++i) {
        int val;
        if (get(i, val)) {
            out << val;
            if (i < getSize() - 1)
                out << " ";
        }
    }
    out << std::endl;
    out.close();
    return true;
}
