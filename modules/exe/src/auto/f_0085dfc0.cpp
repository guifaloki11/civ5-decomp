class Key_0085dfc0;
class Value_0085dfc0;
struct Node_0085dfc0;
// src: GUESS (confidence: low)
struct Iterator_0085dfc0
{
    Iterator_0085dfc0(Node_0085dfc0* pkNode) : m_pkNode(pkNode) {}
    Node_0085dfc0* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ValueMap_0085dfc0
{
public:
    // src: GUESS (confidence: low) [0x005a2210]
    Iterator_0085dfc0 Find(const unsigned int& uiKey);
    // src: GUESS (confidence: low) [0x0085dd90]
    Value_0085dfc0*& Get(const int& iKey);
    // src: GUESS (confidence: low) [0x0085de20]
    unsigned int Erase(const int& iKey);
    Iterator_0085dfc0 End() { return Iterator_0085dfc0(m_pkHead); }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_0085dfc0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_0085dfc0
{
public:
    bool Draw(Key_0085dfc0* pkKey, int iId);
    // src: GUESS (confidence: low) [0x00860bb0]
    bool Load(Key_0085dfc0* pkKey, Value_0085dfc0*& pkValue, int* piBounds);
    // src: GUESS (confidence: low) [0x00860bd0]
    void Unload(Value_0085dfc0*& pkValue);
    int m_ai00[7];  // src: GUESS (confidence: low)
    int m_ai1C[2];  // src: GUESS (confidence: low)
    unsigned int m_uiLimit;  // src: GUESS (confidence: low)
    int m_ai28[0x68];  // src: GUESS (confidence: low)
    ValueMap_0085dfc0 m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085dfc0]
bool Cache_0085dfc0::Draw(Key_0085dfc0* pkKey, int iId)
{
    if (pkKey)
    {
        Iterator_0085dfc0 kEnd = m_kValues.End();
        Iterator_0085dfc0 kAt = m_kValues.Find(iId);
        if (kAt.m_pkNode == kEnd.m_pkNode && m_kValues.m_uiSize < m_uiLimit)
        {
            Value_0085dfc0*& pkValue = m_kValues.Get(iId);
            if (Load(pkKey, pkValue, m_ai1C))
                return true;
            Unload(pkValue);
            m_kValues.Erase(iId);
        }
    }
    return false;
}
