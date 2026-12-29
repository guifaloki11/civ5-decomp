// c5d-cflags: +/GS-
#include <malloc.h>
#include <stdlib.h>
// src: GUESS (confidence: low)
struct Names_005c4f00
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Picker_005c4f00
{
public:
    // src: GUESS (confidence: low) [0x005c4e00]
    unsigned int Collect(int iA, int iB, int iC, int iD, int iE, const Names_005c4f00* pkNames, int* piFound);
    int Pick(int iA, int iB, int iC, int iD, int iE, const Names_005c4f00* pkNames);
};
// src: GUESS (confidence: low) [0x005c4f00]
int Picker_005c4f00::Pick(int iA, int iB, int iC, int iD, int iE, const Names_005c4f00* pkNames)
{
    int* piFound = (int*)_alloca(pkNames->m_iCount * sizeof(int));
    const unsigned int uiFound = Collect(iA, iB, iC, iD, iE, pkNames, piFound);
    if (uiFound != 0)
        return piFound[rand() % uiFound];
    return -1;
}
