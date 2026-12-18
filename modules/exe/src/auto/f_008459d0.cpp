// Removes the id held at +0 from the registry and frees it; always succeeds.

// src: GUESS (confidence: low) [0x0083f1a0]
void RemoveId_0083f1a0(int id);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);

// src: GUESS (confidence: low) [0x008459d0]
struct IdHolder_008459d0
{
    // src: GUESS (confidence: low) [0x008459d0]
    bool Release();

    // src: GUESS (confidence: low)
    void* m_pId;
};

bool IdHolder_008459d0::Release()
{
    if (m_pId)
    {
        RemoveId_0083f1a0(reinterpret_cast<int>(m_pId));
        FStringFree(m_pId);
        m_pId = 0;
    }
    return true;
}
