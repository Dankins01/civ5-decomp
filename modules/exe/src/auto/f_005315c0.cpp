// c5d-cflags: -/GL
// Resets every actor of a scene, frees the block that holds them and clears the scene's numbers.

// src: GUESS (confidence: low)
class Actor_005310a0
{
public:
    // src: GUESS (confidence: low) [0x0053b810]
    void Reset(int iA, int iB, int iC);
};
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Scene_005315c0
{
public:
    // src: GUESS (confidence: low) [0x005315c0]
    void Clear();

    void* m_pBlock;                // src: GUESS (confidence: low)
    Actor_005310a0** m_ppkActors;  // src: GUESS (confidence: low)
    int m_i008;                    // src: GUESS (confidence: low)
    int m_i00c;                    // src: GUESS (confidence: low)
    int m_i010;                    // src: GUESS (confidence: low)
    int m_aiFirst[4];              // +0x014  src: GUESS (confidence: low)
    char m_ac024[0x834 - 0x24];    // src: GUESS (confidence: low)
    int m_i834;                    // src: GUESS (confidence: low)
    int m_i838;                    // src: GUESS (confidence: low)
    unsigned int m_uiActors;       // +0x83c  src: GUESS (confidence: low)
    int m_i840;                    // src: GUESS (confidence: low)
    int m_i844;                    // src: GUESS (confidence: low)
    int m_i848;                    // src: GUESS (confidence: low)
    int m_i84c;                    // src: GUESS (confidence: low)
    int m_i850;                    // src: GUESS (confidence: low)
    int m_i854;                    // src: GUESS (confidence: low)
    int m_aiSecond[4];             // +0x858  src: GUESS (confidence: low)
};

void Scene_005315c0::Clear()
{
    for (unsigned int uiActor = 0; uiActor < m_uiActors; ++uiActor)
        m_ppkActors[uiActor]->Reset(1, 1, 1);
    FStringFree(m_pBlock);
    m_pBlock = 0;
    m_ppkActors = 0;
    m_i008 = 0;
    m_i00c = 0;
    m_i010 = 0;
    for (int i = 0; i != 4; ++i)
    {
        m_aiFirst[i] = 0;
        m_aiSecond[i] = 0;
    }
    m_i838 = 0;
    m_i834 = 0;
    m_uiActors = 0;
    m_i840 = 0;
    m_i844 = 0;
    m_i848 = 0;
    m_i84c = 0;
    m_i850 = 0;
    m_i854 = 0;
}
