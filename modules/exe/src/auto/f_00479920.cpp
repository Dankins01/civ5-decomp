// src: GUESS (confidence: low) [0x0045dc20]
bool TryFree_00479920(void* pBlock);
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);
inline void Release_00479920(void* pBlock)
{
    if (!TryFree_00479920(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
struct Attribute_00479920 {
    int m_ai0[4];  // src: GUESS (confidence: low)
    void* m_pkDocument;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    Attribute_00479920* m_pkNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00479920 {
    int m_ai0[4];  // src: GUESS (confidence: low)
    void* m_pkDocument;  // src: GUESS (confidence: low)
    int m_ai14[6];  // src: GUESS (confidence: low)
    Node_00479920* m_pkNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Memory_00479920 {
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Document_00479920 {
    int m_ai0[6];  // src: GUESS (confidence: low)
    Node_00479920* m_pkFirstNode;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
    Attribute_00479920* m_pkFirstAttribute;  // src: GUESS (confidence: low)
    int m_ai24[3];  // src: GUESS (confidence: low)
    Memory_00479920 m_kMemory;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0047ae70]
void __stdcall ClearMemory_00479920(Memory_00479920* pkMemory);
// src: GUESS (confidence: low)
class Reader_00479920 {
public:
    // src: GUESS (confidence: low) [0x00479920]
    void Close();
private:
    int m_i0;  // src: GUESS (confidence: low)
    char* m_szText;  // src: GUESS (confidence: low)
    Document_00479920* m_pkDocument;  // src: GUESS (confidence: low)
};

void Reader_00479920::Close()
{
    Document_00479920* pkDocument = m_pkDocument;
    for (Node_00479920* pkNode = pkDocument->m_pkFirstNode; pkNode; pkNode = pkNode->m_pkNext)
        pkNode->m_pkDocument = 0;
    pkDocument->m_pkFirstNode = 0;
    for (Attribute_00479920* pkAttribute = pkDocument->m_pkFirstAttribute; pkAttribute; pkAttribute = pkAttribute->m_pkNext)
        pkAttribute->m_pkDocument = 0;
    pkDocument->m_pkFirstAttribute = 0;
    ClearMemory_00479920(&pkDocument->m_kMemory);
    Release_00479920(m_szText);
    m_szText = 0;
}
