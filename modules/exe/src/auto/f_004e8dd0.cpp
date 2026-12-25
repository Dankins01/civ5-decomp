// c5d-cflags: -/EHsc -/GL
// Frees a model and its lists, after taking the model out of the scene.
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Model_004e8dd0
{
public:
    // src: GUESS (confidence: low) [0x00850da0]
    ~Model_004e8dd0();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lists_004e8dd0
{
public:
    // src: GUESS (confidence: low) [0x004d99f0]
    ~Lists_004e8dd0();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    std::vector<void*> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Holder_004e8dd0
{
public:
    // src: GUESS (confidence: low) [0x004e8dd0]
    void Free();
    // src: GUESS (confidence: low) [0x004e84c0]
    void RemoveFromScene();
    char m_ac00[0x38];         // src: GUESS (confidence: low)
    Model_004e8dd0* m_pModel;  // +0x38  src: GUESS (confidence: low)
    Lists_004e8dd0* m_pLists;  // +0x3c  src: GUESS (confidence: low)
};

void Holder_004e8dd0::Free()
{
    RemoveFromScene();
    delete m_pModel;
    m_pModel = 0;
    if (m_pLists)
        m_pLists->m_kItems.clear();
    delete m_pLists;
    m_pLists = 0;
}
