// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Tag_00880bc0 {};
// src: GUESS (confidence: low)
struct Iterator_00880bc0
{
    Iterator_00880bc0(int* piValue) : m_piValue(piValue) {}
    int& operator*() const { return *m_piValue; }
    Iterator_00880bc0& operator++()
    {
        ++m_piValue;
        return *this;
    }
    bool operator==(const Iterator_00880bc0& kOther) const { return m_piValue == kOther.m_piValue; }
    bool operator!=(const Iterator_00880bc0& kOther) const { return m_piValue != kOther.m_piValue; }
    int* m_piValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00880920]
Iterator_00880bc0 RemoveCopy_00880bc0(Iterator_00880bc0 kFirst, Iterator_00880bc0 kLast, Iterator_00880bc0 kDest, const int& iValue, Tag_00880bc0 kTag);
inline Iterator_00880bc0 Find_00880bc0(Iterator_00880bc0 kFirst, Iterator_00880bc0 kLast, const int& iValue)
{
    for (; kFirst != kLast; ++kFirst)
    {
        if (*kFirst == iValue)
            break;
    }
    return kFirst;
}
// src: GUESS (confidence: low) [0x00880bc0]
Iterator_00880bc0 Remove_00880bc0(Iterator_00880bc0 kFirst, Iterator_00880bc0 kLast, const int& iValue)
{
    kFirst = Find_00880bc0(kFirst, kLast, iValue);
    if (kFirst == kLast)
        return kFirst;
    Iterator_00880bc0 kNext = kFirst;
    return RemoveCopy_00880bc0(++kNext, kLast, kFirst, iValue, Tag_00880bc0());
}
