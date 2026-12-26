// c5d-cflags: -/EHsc -/GL
// Takes a model apart, or a whole array of them (flag 2), and frees the memory (flag 1).
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvData);
// src: GUESS (confidence: low)
class Entry_004e3860
{
public:
    // src: GUESS (confidence: low) [0x004e3330]
    void Release();
    int m_ai00[87];
};
// src: GUESS (confidence: low)
class Lists_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x004d99f0]
    ~Lists_004d99f0();
    // src: GUESS (confidence: low) [0x00838b40]
    void Clear();
    int m_ai00[24];
};
// src: GUESS (confidence: low)
class Model_005586b0
{
public:
    // src: GUESS (confidence: low) [0x005586b0]
    void Clear();
};
// src: GUESS (confidence: low)
class Model_00559950
{
public:
    // src: GUESS (confidence: low) [0x00559950]
    void* DeleteAll(unsigned int uiFlags);
    __forceinline void Clear()
    {
        for (unsigned int i = 0; i < m_uiEntries; ++i)
            m_akEntries[i].Release();
        m_uiEntries = 0;
        m_ui2184 = 0;
        m_i60 = 0;
        m_kLists.Clear();
    }  // src: GUESS (confidence: low)
    Lists_004d99f0 m_kLists;        // +0x0000, src: GUESS (confidence: low)
    int m_i60;  // src: GUESS (confidence: low)
    int m_ai64[31];
    Entry_004e3860 m_akEntries[24];  // +0x00e0, src: GUESS (confidence: low)
    unsigned int m_uiEntries;       // +0x2180, src: GUESS (confidence: low)
    unsigned int m_ui2184;  // src: GUESS (confidence: low)
    int m_ai2188[70];
};
void* Model_00559950::DeleteAll(unsigned int uiFlags)
{
    if (uiFlags & 2)
    {
        // The number of models stands in front of them.
        int* piCount = (int*)this - 4;
        int iModels = *piCount;
        Model_00559950* pkModel = this + iModels;
        while (--iModels >= 0)
        {
            --pkModel;
            pkModel->Clear();
            pkModel->m_kLists.~Lists_004d99f0();
        }
        if (uiFlags & 1)
            FStringFree(piCount);
        return piCount;
    }
    ((Model_005586b0*)this)->Clear();
    m_kLists.~Lists_004d99f0();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
