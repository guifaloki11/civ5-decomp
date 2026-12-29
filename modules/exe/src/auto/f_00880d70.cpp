// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Tag_00880d70 {};
// src: GUESS (confidence: low)
struct Iterator_00880d70
{
    Iterator_00880d70(int* piValue) : m_piValue(piValue) {}
    int& operator*() const { return *m_piValue; }
    Iterator_00880d70& operator++()
    {
        ++m_piValue;
        return *this;
    }
    bool operator==(const Iterator_00880d70& kOther) const { return m_piValue == kOther.m_piValue; }
    bool operator!=(const Iterator_00880d70& kOther) const { return m_piValue != kOther.m_piValue; }
    int* m_piValue;  // src: GUESS (confidence: low)
};
#include <string.h>
// src: GUESS (confidence: low) [0x00880bc0]
Iterator_00880d70 Remove_00880d70(Iterator_00880d70 kFirst, Iterator_00880d70 kLast, const int& iValue);
// src: GUESS (confidence: low)
class Values_00880d70
{
public:
    Iterator_00880d70 begin() { return Iterator_00880d70(m_piFirst); }
    Iterator_00880d70 end() { return Iterator_00880d70(m_piLast); }
    void Erase(Iterator_00880d70 kFirst, Iterator_00880d70 kLast)
    {
        int iCount = m_piLast - kLast.m_piValue;
        int* piEnd = kFirst.m_piValue + iCount;
        if (iCount > 0)
            memmove_s(kFirst.m_piValue, iCount * sizeof(int), kLast.m_piValue, iCount * sizeof(int));
        m_piLast = piEnd;
    }
    int m_i00;  // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00880d70
{
public:
    bool RemoveAll(int iValue);
    int m_ai00[12];  // src: GUESS (confidence: low)
    Values_00880d70 m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00880d70]
bool Object_00880d70::RemoveAll(int iValue)
{
    Iterator_00880d70 kFirst = Remove_00880d70(m_kValues.begin(), m_kValues.end(), iValue);
    if (kFirst != m_kValues.end())
    {
        m_kValues.Erase(kFirst, m_kValues.end());
        return true;
    }
    return false;
}
