// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0086c980(void* pBlock);
// src: GUESS (confidence: low)
class Entry_0086c980 {
public:
    virtual void v0();
    virtual void v1();
    virtual ~Entry_0086c980();
};
template <class T>
inline void SafeFree(T*& pBlock)
{
    FStringFree_0086c980(pBlock);
    pBlock = 0;
}

// src: GUESS (confidence: low)
class Owner_0086c980 {
public:
    // src: GUESS (confidence: low) [0x0086c980]
    void Clear();
private:
    int m_ai0[6];  // src: GUESS (confidence: low)
    Entry_0086c980** m_ppkEntries;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
};

void Owner_0086c980::Clear()
{
    if (m_ppkEntries)
    {
        for (unsigned int i = 0; i < m_uiEntries; ++i)
        {
            delete m_ppkEntries[i];
            m_ppkEntries[i] = 0;
        }
    }
    SafeFree(m_ppkEntries);
    m_uiEntries = 0;
}
