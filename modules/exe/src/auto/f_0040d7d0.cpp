// c5d-cflags: -/EHsc -/GL +/Oy-
#include <vector>
// src: GUESS (confidence: low)
struct Elem_0040d7d0
{
    unsigned char m_aData[4];  // src: GUESS (confidence: low)
};
template <> Elem_0040d7d0* std::_Allocate<Elem_0040d7d0>(size_t uiCount, Elem_0040d7d0* pkHint);
template <> void std::vector<Elem_0040d7d0>::_Xlen();
template bool std::vector<Elem_0040d7d0>::_Buy(unsigned int);
