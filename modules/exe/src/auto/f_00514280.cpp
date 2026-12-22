// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00514280(void* pBlock);

// src: GUESS (confidence: low)
class Pool_00514280 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Add(int iItem);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_00514280 g_kPool_00514280;

// src: GUESS (confidence: low)
class Entry_00514280 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_00514280();
    static void operator delete(void* pBlock)
    {
        FStringFree_00514280(pBlock);
    }
};
// src: GUESS (confidence: low)
class Owner_00514280 {
public:
    // src: GUESS (confidence: low) [0x00514280]
    void Close();
private:
    int m_ai0[6];  // src: GUESS (confidence: low)
    Entry_00514280* m_pkEntry;  // src: GUESS (confidence: low)
    unsigned char m_pad[0x4d4];  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
};

void Owner_00514280::Close()
{
    g_kPool_00514280.Add(m_iItem);
    delete m_pkEntry;
}
