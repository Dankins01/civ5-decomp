// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned_00596a70(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x00a16da8]
extern const char g_szFile_00596a70[];
// src: GUESS (confidence: low)
struct Item_00596a70 {
    int m_ai0[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Array_00596a70 {
public:
    // src: GUESS (confidence: low) [0x00596a70]
    Array_00596a70(const Array_00596a70& kOther);
private:
    // src: GUESS (confidence: low) [0x00595c20]
    void CopyFrom(const Array_00596a70& kOther);
    Item_00596a70* Allocate(unsigned int uiCapacity)
    {
        Item_00596a70* pkItems = 0;
        if (uiCapacity > 0)
        {
            pkItems = (Item_00596a70*)FireMallocAligned_00596a70(uiCapacity * sizeof(Item_00596a70), 4, g_szFile_00596a70, 85, 49, 0);
            m_uiCapacity = uiCapacity;
        }
        return pkItems;
    }
    Item_00596a70* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

Array_00596a70::Array_00596a70(const Array_00596a70& kOther)
{
    m_uiItems = 0;
    m_uiCapacity = 0;
    m_pkItems = 0;
    m_uiItems = kOther.m_uiItems;
    m_uiCapacity = kOther.m_uiCapacity;
    if (kOther.m_uiCapacity)
        m_pkItems = Allocate(kOther.m_uiCapacity);
    CopyFrom(kOther);
}
