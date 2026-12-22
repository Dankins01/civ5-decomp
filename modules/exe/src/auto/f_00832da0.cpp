// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00832da0(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_00832da0(void* pBlock);
// src: GUESS (confidence: low)
class Task_00832da0 {
public:
    // src: GUESS (confidence: low) [0x00832da0]
    ~Task_00832da0();
private:
    char* m_pc0;  // src: GUESS (confidence: low)
    int m_ai4[4];  // src: GUESS (confidence: low)
    char* m_pc14;  // src: GUESS (confidence: low)
    int m_ai18[3];  // src: GUESS (confidence: low)
    char* m_pc24;  // src: GUESS (confidence: low)
    int m_ai28[2064];  // src: GUESS (confidence: low)
    char* m_pc2068;  // src: GUESS (confidence: low)
    char* m_pc206C;  // src: GUESS (confidence: low)
    char* m_pc2070;  // src: GUESS (confidence: low)
    int m_i2074;  // src: GUESS (confidence: low)
    void* m_p2078;  // src: GUESS (confidence: low)
};

Task_00832da0::~Task_00832da0()
{
    FStringFree_00832da0(m_pc2070 < m_pc14 ? m_pc2070 : m_pc14);
    FStringFree_00832da0(m_pc0 < m_pc206C ? m_pc0 : m_pc206C);
    FreeAligned_00832da0(m_pc2068 < m_pc24 ? m_pc2068 : m_pc24);
    FStringFree_00832da0(m_p2078);
}
