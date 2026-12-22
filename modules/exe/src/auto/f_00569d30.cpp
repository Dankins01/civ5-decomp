// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_00569d30(void* pBlock);

// src: GUESS (confidence: low)
class Buffer_00569d30 {
public:
    // src: GUESS (confidence: low) [0x00569d30]
    void Destroy();
private:
    // src: GUESS (confidence: low) [0x00569cc0]
    void Clear();
    int m_i0;  // src: GUESS (confidence: low)
    void* m_pBlock;  // src: GUESS (confidence: low)
};

void Buffer_00569d30::Destroy()
{
    Clear();
    FreeAligned_00569d30(m_pBlock);
}
