// c5d-cflags: -/EHsc -/GL
// c5d-review: the 16-byte alignment of the unused local stands in for whatever made the original's
// stack frame aligned to 16 bytes. Without it the frame isn't aligned.
// Gives the pictures of an entry and the entry's memory back.
// src: GUESS (confidence: low) [0x008008f0]
void Unpack_00860bd0(unsigned int uiHandle, int* piCount, void*** pppvItems);
// src: GUESS (confidence: low) [0x007fe170]
void FreeHandle_00860bd0(unsigned int* puiHandle);
// src: GUESS (confidence: low) [0x0045e060]
void __cdecl Free_00860bd0(void* pv);
// src: GUESS (confidence: low)
struct Entry_00860c90
{
    // src: GUESS (confidence: low)
    char* m_pcData;
    // src: GUESS (confidence: low)
    unsigned int m_uiHandle;
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    bool m_bLoaded;
};
// src: GUESS (confidence: low)
struct __declspec(align(16)) Aligned_00860bd0
{
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    void** m_ppvItems;
};
// src: GUESS (confidence: low)
class Loader_00860c90
{
public:
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual void Func14();
    // src: GUESS (confidence: low)
    virtual void Destroy(void* pvItem);
    // src: GUESS (confidence: low) [0x008608b0]
    void Release(void* pvData, void* pvItem);
    // src: GUESS (confidence: low) [0x00860bd0]
    void Clear(Entry_00860c90* pkEntry);
};

// src: GUESS (confidence: low)
void Loader_00860c90::Clear(Entry_00860c90* pkEntry)
{
    __declspec(align(16)) int iUnused = 0;
    if (pkEntry->m_pcData)
    {
        int iCount = 0;
        void** ppvItems = 0;
        Unpack_00860bd0(pkEntry->m_uiHandle, &iCount, &ppvItems);
        void* pvData = pkEntry->m_pcData + 4;
        for (int i = 0; i < iCount; ++i)
        {
            Release(pvData, ppvItems[i]);
            Destroy(ppvItems[i]);
        }
        if (pkEntry->m_uiHandle)
        {
            FreeHandle_00860bd0(&pkEntry->m_uiHandle);
            pkEntry->m_uiHandle = 0;
        }
        if (pkEntry->m_pcData)
        {
            Free_00860bd0(pkEntry->m_pcData);
            pkEntry->m_pcData = 0;
        }
        pkEntry->m_iCount = 0;
        pkEntry->m_bLoaded = false;
    }
}
