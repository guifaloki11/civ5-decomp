// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Item_00646dd0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Tag_00646dd0
{
};
// src: GUESS (confidence: low)
struct List_00646dd0
{
    unsigned int size() const { return m_pkLast - m_pkFirst; }
    const Item_00646dd0* begin() const { return m_pkFirst; }
    const Item_00646dd0* end() const { return m_pkLast; }
    __forceinline List_00646dd0(const List_00646dd0& kOther)
    {
        if (Buy(kOther.size()))
            m_pkLast = Unchecked(kOther.begin(), kOther.end(), m_pkFirst, *this);
    }
    static Tag_00646dd0 Category(const Item_00646dd0*)
    {
        Tag_00646dd0 kTag;
        return kTag;
    }
    static __forceinline Item_00646dd0* Unchecked(const Item_00646dd0* pkFirst, const Item_00646dd0* pkLast,
                                                  Item_00646dd0* pkTo, List_00646dd0& kList)
    {
        return Copy_00646dd0(pkFirst, pkLast, pkTo, kList, Category(pkFirst), Tag_00646dd0());
    }
    bool Buy(unsigned int uiCount);
    static Item_00646dd0* Copy_00646dd0(const Item_00646dd0* pkFirst, const Item_00646dd0* pkLast,
                                        Item_00646dd0* pkTo, List_00646dd0& kList, Tag_00646dd0 kTag,
                                            Tag_00646dd0 kRange);
    int m_i00;  // src: GUESS (confidence: low)
    Item_00646dd0* m_pkFirst;  // src: GUESS (confidence: low)
    Item_00646dd0* m_pkLast;  // src: GUESS (confidence: low)
    Item_00646dd0* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00646dd0
{
    Entry_00646dd0(const Entry_00646dd0& kOther);
    int m_iKey;  // src: GUESS (confidence: low)
    List_00646dd0 m_kList;  // src: GUESS (confidence: low)
};
Entry_00646dd0::Entry_00646dd0(const Entry_00646dd0& kOther) : m_iKey(kOther.m_iKey), m_kList(kOther.m_kList)
{
}
