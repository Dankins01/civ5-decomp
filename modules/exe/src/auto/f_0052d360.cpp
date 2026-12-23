// src: GUESS (confidence: low)
class TempHeap_0052d360 {
public:
    // src: GUESS (confidence: low) [0x00476ab0]
    void* Allocate(unsigned int uiSize);
};
// src: GUESS (confidence: low) [0x004769c0]
TempHeap_0052d360* GetTempHeap_0052d360();
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned_0052d360(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x00a1a2f8]
extern const char g_szFile_0052d360[];
inline void* AllocateTemp_0052d360(unsigned int uiSize)
{
    void* pBlock = GetTempHeap_0052d360()->Allocate(uiSize);
    if (!pBlock)
        pBlock = FireMallocAligned_0052d360(uiSize, 1, g_szFile_0052d360, 147, 43, 267);
    return pBlock;
}
// src: GUESS (confidence: low)
class Part_0052d360 {
public:
    // src: GUESS (confidence: low) [0x0052cb30]
    void Build(int* piFirst, int* piSecond);
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mesh_0052d360 {
public:
    void Build(int iMode);
private:
    int m_ai00[4];  // src: GUESS (confidence: low)
    Part_0052d360 m_kPart;  // src: GUESS (confidence: low)
    int m_ai18[5];  // src: GUESS (confidence: low)
    int m_ai2C[7];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
void Mesh_0052d360::Build(int iMode)
{
    if (m_iCount)
        AllocateTemp_0052d360(128);
    m_kPart.Build(m_ai18, m_ai2C);
}
