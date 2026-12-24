// c5d-cflags: -/EHsc -/GL
// Drops the city graphics' set of lists.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Lists_004d9b50
{
    // src: GUESS (confidence: low) [0x004d99f0]
    ~Lists_004d9b50();
    // src: GUESS (confidence: low)
    void operator delete(void* pBlock) { FStringFree(pBlock); }
    std::vector<void*> m_k00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b562d0]
extern std::vector<void*> g_kOrder_00b562d0;
// src: GUESS (confidence: low) [0x00b562e4]
extern int g_i_00b562e4;

// src: GUESS (confidence: low)
class CityVis_004d9c60
{
public:
    // src: GUESS (confidence: low) [0x004d9b50]
    void Destroy();
    char m_pad000[0x4bc];
    Lists_004d9b50* m_pLists;  // +0x4bc, src: GUESS (confidence: low)
    int m_i4c0;
    int m_i4c4;
};

void CityVis_004d9c60::Destroy()
{
    if (m_pLists)
    {
        m_pLists->m_k00.clear();
        delete m_pLists;
        m_pLists = 0;
    }
    m_i4c4 = 0;
    g_kOrder_00b562d0.clear();
    g_i_00b562e4 = 0;
}
