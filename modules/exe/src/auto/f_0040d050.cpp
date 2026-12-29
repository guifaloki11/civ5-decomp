// c5d-cflags: -/EHsc +/Oy- +/GS- -/GL
#include <stdlib.h>
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0040d050(void* pBlock);
__forceinline void Free_0040d050(void* pBlock)
{
    if (!TryFreeSmallObject_0040d050(pBlock))
        free(pBlock);
}
#include <string.h>
// src: GUESS (confidence: low)
struct Name_0040d050
{
    Name_0040d050(const Name_0040d050& kOther)
    {
        strncpy(m_szName, kOther.m_szName, 0x40);
        m_iId = kOther.m_iId;
    }
    bool operator==(const Name_0040d050& kOther) const { return m_iId == kOther.m_iId && _strnicmp(m_szName, kOther.m_szName, 0x40) == 0; }
    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_iExtra;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0040d050
{
    Node_0040d050* m_pkNext;  // src: GUESS (confidence: low)
    Node_0040d050* m_pkPrev;  // src: GUESS (confidence: low)
    Name_0040d050 m_kName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0040d050
{
public:
    void Remove(const Name_0040d050& kName);
    Node_0040d050* Erase(Node_0040d050* pkNode)
    {
        Node_0040d050* pkNext = pkNode->m_pkNext;
        if (pkNode != m_pkHead)
        {
            pkNode->m_pkPrev->m_pkNext = pkNode->m_pkNext;
            pkNode->m_pkNext->m_pkPrev = pkNode->m_pkPrev;
            Free_0040d050(pkNode);
            --m_uiSize;
        }
        return pkNext;
    }
    int m_i00;  // src: GUESS (confidence: low)
    Node_0040d050* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0040d050]
void List_0040d050::Remove(const Name_0040d050& kName)
{
    Name_0040d050 kWanted(kName);
    Node_0040d050* pkLast = m_pkHead;
    for (Node_0040d050* pkNode = m_pkHead->m_pkNext; pkNode != pkLast;)
    {
        if (pkNode->m_kName == kWanted)
            pkNode = Erase(pkNode);
        else
            pkNode = pkNode->m_pkNext;
    }
}
