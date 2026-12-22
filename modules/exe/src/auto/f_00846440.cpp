// src: GUESS (confidence: low) [0x0083f1a0]
void RemoveId_00846440(void* pData);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00846440(void* pBlock);

// src: GUESS (confidence: low)
class Part_00846440 {
public:
    // src: GUESS (confidence: low) [0x00480fe0]
    void Clear();
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_00846440 {
public:
    // src: GUESS (confidence: low) [0x00846440]
    bool Close();
private:
    static void Free(void*& pData)
    {
        FStringFree_00846440(pData);
        pData = 0;
    }
    void FreeData()
    {
        RemoveId_00846440(m_pData);
        Free(m_pData);
    }
    int m_i0;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    Part_00846440 m_kPart;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
};

bool Sound_00846440::Close()
{
    if (m_uiFlags & 1)
    {
        FreeData();
        m_uiFlags &= ~1;
    }
    m_kPart.Clear();
    return true;
}
