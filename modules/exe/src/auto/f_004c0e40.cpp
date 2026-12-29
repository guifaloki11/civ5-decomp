// src: GUESS (confidence: low)
struct Item_004c0e40
{
    int m_ai00[5];  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Area_004c0e40
{
public:
    void Clear();
    // src: GUESS (confidence: low) [0x00612030]
    void Release(Item_004c0e40* pkItem);
    // src: GUESS (confidence: low) [0x00613660]
    void Forget(Item_004c0e40* pkItem);
    int m_ai00[0x22];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    Item_004c0e40* m_pkItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004c0e40]
void Area_004c0e40::Clear()
{
    const int iWidth = m_iWidth;
    const int iHeight = m_iHeight;
    for (int iY = 0; iY < iHeight; ++iY)
    {
        for (int iX = 0; iX < iWidth; ++iX)
        {
            Item_004c0e40* pkItem = &m_pkItems[m_iHeight * iX + iY];
            if (pkItem->m_bUsed)
            {
                Release(pkItem);
                Forget(pkItem);
                pkItem->m_bUsed = false;
            }
        }
    }
}
