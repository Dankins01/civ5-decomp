// src: GUESS (confidence: low)
class Pool_0065a3f0 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Free(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_0065a3f0 g_kPool_0065a3f0;
// src: GUESS (confidence: low)
struct Set_0065a3f0 {
    int m_i00;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Atlas_0065a3f0 {
public:
    void Clear();
private:
    // src: GUESS (confidence: low) [0x0065a210]
    void Reset();
    int m_ai00[17];  // src: GUESS (confidence: low)
    Set_0065a3f0* m_pkSets;  // src: GUESS (confidence: low)
    unsigned int m_uiSets;  // src: GUESS (confidence: low)
    int m_ai4C[258];  // src: GUESS (confidence: low)
    int m_iShared;  // src: GUESS (confidence: low)
    int m_ai458[159];  // src: GUESS (confidence: low)
    int m_iUsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0065a3f0]
void Atlas_0065a3f0::Clear()
{
    for (unsigned int uiSet = 0; uiSet < m_uiSets; ++uiSet)
    {
        g_kPool_0065a3f0.Free(m_pkSets[uiSet].m_iFirst);
        g_kPool_0065a3f0.Free(m_pkSets[uiSet].m_iSecond);
        if (m_pkSets[uiSet].m_iThird != m_iShared)
            g_kPool_0065a3f0.Free(m_pkSets[uiSet].m_iThird);
    }
    g_kPool_0065a3f0.Free(m_iShared);
    m_uiSets = 0;
    m_iUsed = 0;
    Reset();
}
