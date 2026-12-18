// Removes the id held at +0 from the registry and frees it.

// src: GUESS (confidence: low) [0x0083f1a0]
void RemoveId_0083f1a0(int id);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);

// src: GUESS (confidence: low) [0x00845a00]
struct IdHolder_00845a00
{
    // src: GUESS (confidence: low) [0x00845a00]
    void Release();

    // src: GUESS (confidence: low)
    void* m_pId;
};

void IdHolder_00845a00::Release()
{
    if (m_pId)
    {
        RemoveId_0083f1a0(reinterpret_cast<int>(m_pId));
        FStringFree(m_pId);
        m_pId = 0;
    }
}
