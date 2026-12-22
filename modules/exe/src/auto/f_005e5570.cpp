// src: GUESS (confidence: low)
class Pool_005e5570 {
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iHandle);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern Pool_005e5570 g_kFirst_005e5570;
// src: GUESS (confidence: low) [0x02ea5140]
extern Pool_005e5570 g_kSecond_005e5570;

// src: GUESS (confidence: low)
class Effect_005e5570 {
public:
    // src: GUESS (confidence: low) [0x005e5570]
    void Close();
private:
    int m_ai0[7];  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
};

void Effect_005e5570::Close()
{
    g_kFirst_005e5570.Free(m_iFirst);
    g_kSecond_005e5570.Free(m_iSecond);
    m_iSecond = 0;
    m_iFirst = 0;
}
