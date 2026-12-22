// src: GUESS (confidence: low)
class Pool_0059b890 {
public:
    // src: GUESS (confidence: low) [0x00514390]
    void Free(int iItem);
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_0059b890 g_kPool_0059b890;

// src: GUESS (confidence: low)
class List_0059b890 {
public:
    // src: GUESS (confidence: low) [0x0059b890]
    void Clear();
private:
    int m_ai0[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    struct Items_0059b890 {
        // Every item is a plain number, so taking them out does nothing to them.
        void Clear()
        {
            for (unsigned int i = 0; i < m_uiCount; ++i)
                ;
            m_uiCount = 0;
        }
        int* m_piItems;  // src: GUESS (confidence: low)
        unsigned int m_uiCount;  // src: GUESS (confidence: low)
    };
    Items_0059b890 m_kItems;  // src: GUESS (confidence: low)
};

void List_0059b890::Clear()
{
    for (unsigned int i = 0; i < m_kItems.m_uiCount; ++i)
        g_kPool_0059b890.Free(m_kItems.m_piItems[i]);
    m_kItems.Clear();
}
