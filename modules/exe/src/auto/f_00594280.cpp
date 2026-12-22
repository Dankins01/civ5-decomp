// src: GUESS (confidence: low)
class Pool_00594280 {
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iHandle);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern Pool_00594280 g_kPool_00594280;

// src: GUESS (confidence: low)
struct Item_00594280 {
    int m_iHandle;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_00594280 {
public:
    // src: GUESS (confidence: low) [0x00594280]
    void Clear();
private:
    int m_ai0[19];  // src: GUESS (confidence: low)
    Item_00594280* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

void Items_00594280::Clear()
{
    for (unsigned int i = 0; i < m_uiCount; ++i)
        g_kPool_00594280.Free(m_pkItems[i].m_iHandle);
    m_uiCount = 0;
}
