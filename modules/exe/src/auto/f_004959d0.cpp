// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);

// src: GUESS (confidence: low)
class Request_004959d0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Finish();
    // src: GUESS (confidence: low) [0x004959d0]
    bool Poll();
private:
    // src: GUESS (confidence: low) [0x00493cb0]
    bool Continue();
    int m_ai4[163];  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    int m_ai294[7];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

bool Request_004959d0::Poll()
{
    if (!(m_uiFlags & 2))
        return true;
    if (m_uiFlags & 1)
        return Continue();
    m_uiFlags &= ~2;
    FreeAligned_004959d0(m_pData);
    return Finish() == 0;
}
