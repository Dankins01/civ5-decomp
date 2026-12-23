// src: GUESS (confidence: low)
struct Bucket_0054db00 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iStart;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buckets_0054db00 {
public:
    void SetSize(unsigned int uiSize)
    {
        if (m_uiMaximum < uiSize)
            GrowSize(uiSize);
        m_uiSize = uiSize < m_uiMaximum ? uiSize : m_uiMaximum;
    }
    Bucket_0054db00& operator[](unsigned int uiIndex) { return m_pkData[uiIndex]; }
private:
    // src: GUESS (confidence: low) [0x0054a080]
    void GrowSize(unsigned int uiSize);
    Bucket_0054db00* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0054db00 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iBucket;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sorter_0054db00 {
public:
    void Count(Buckets_0054db00& kBuckets);
private:
    int m_ai00[3];  // src: GUESS (confidence: low)
    Item_0054db00* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    int m_ai14[4];  // src: GUESS (confidence: low)
    unsigned int m_uiBuckets;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0054db00]
void Sorter_0054db00::Count(Buckets_0054db00& kBuckets)
{
    kBuckets.SetSize(m_uiBuckets);
    for (unsigned int uiBucket = 0; uiBucket < m_uiBuckets; ++uiBucket)
        kBuckets[uiBucket].m_iCount = 0;
    unsigned int uiItems = m_uiItems;
    for (unsigned int uiItem = 0; uiItem < uiItems; ++uiItem)
    {
        int iBucket = m_pkItems[uiItem].m_iBucket;
        ++kBuckets[iBucket].m_iCount;
        kBuckets[iBucket].m_iFirst = m_pkItems[uiItem].m_iFirst;
        kBuckets[iBucket].m_iStart = uiItem;
    }
}
