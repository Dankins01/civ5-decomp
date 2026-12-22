// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0050cb90(void* pBlock);

// src: GUESS (confidence: low)
class Owner_0050cb90 {
public:
    // src: GUESS (confidence: low) [0x0050b530]
    ~Owner_0050cb90();
    static void operator delete(void* pBlock)
    {
        FStringFree_0050cb90(pBlock);
    }
};
// src: GUESS (confidence: low)
class Part_0050cb90 {
public:
    // src: GUESS (confidence: low) [0x0050ca90]
    void Reset();
};
// src: GUESS (confidence: low)
class Screen_0050cb90 {
public:
    // src: GUESS (confidence: low) [0x0050cb90]
    void Close();
private:
    int m_i0;  // src: GUESS (confidence: low)
    Owner_0050cb90* m_pkOwner;  // src: GUESS (confidence: low)
    Part_0050cb90 m_kPart;  // src: GUESS (confidence: low)
};

void Screen_0050cb90::Close()
{
    delete m_pkOwner;
    m_pkOwner = 0;
    m_kPart.Reset();
}
