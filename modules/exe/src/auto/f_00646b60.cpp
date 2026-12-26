// c5d-cflags: -/EHsc -/GL
// Makes a map's entry from its number and a copy of a list of lists.
struct Item_00646b60
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
struct Tag_00646b60
{
};
struct List_00646b60
{
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_pkLast - m_pkFirst; }
    // src: GUESS (confidence: low)
    const Item_00646b60* begin() const { return m_pkFirst; }
    // src: GUESS (confidence: low)
    const Item_00646b60* end() const { return m_pkLast; }
    // src: GUESS (confidence: low)
    __forceinline List_00646b60(const List_00646b60& kOther)
    {
        if (Buy(kOther.size()))
            m_pkLast = Unchecked(kOther.begin(), kOther.end(), m_pkFirst, *this);
    }
    // src: GUESS (confidence: low)
    static Tag_00646b60 Category(const Item_00646b60*)
    {
        Tag_00646b60 kTag;
        return kTag;
    }
    // src: GUESS (confidence: low)
    static __forceinline Item_00646b60* Unchecked(const Item_00646b60* pkFirst, const Item_00646b60* pkLast,
                                                  Item_00646b60* pkTo, List_00646b60& kList)
    {
        return Copy_00646b60(pkFirst, pkLast, pkTo, kList, Category(pkFirst), Tag_00646b60());
    }
    // src: GUESS (confidence: low) [0x00644780]
    bool Buy(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x00645dd0]
    static Item_00646b60* Copy_00646b60(const Item_00646b60* pkFirst, const Item_00646b60* pkLast,
                                        Item_00646b60* pkTo, List_00646b60& kList, Tag_00646b60 kTag,
                                            Tag_00646b60 kRange);

    int m_i00;
    Item_00646b60* m_pkFirst;  // src: GUESS (confidence: low)
    Item_00646b60* m_pkLast;  // src: GUESS (confidence: low)
    Item_00646b60* m_pkEnd;  // src: GUESS (confidence: low)
};
struct Entry_00646b60
{
    // src: GUESS (confidence: low) [0x00646b60]
    Entry_00646b60(const int& iKey, const List_00646b60& kList);

    int m_iKey;  // src: GUESS (confidence: low)
    List_00646b60 m_kList;  // src: GUESS (confidence: low)
};

Entry_00646b60::Entry_00646b60(const int& iKey, const List_00646b60& kList) : m_iKey(iKey), m_kList(kList)
{
}
