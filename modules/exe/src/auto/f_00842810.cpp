// c5d-cflags: -/EHsc -/GL
// Shuts the sound down: the engine, the manager, and what this object remembers about its scripts.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Engine_00842810
{
public:
    // src: GUESS (confidence: low) [0x00872a60]
    void Shutdown();
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void Delete(int iOption);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00842810* g_pkEngine_00842810;
class Device_00842810;
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00842810* g_pkDevice_00842810;
class Manager_008427e0;
// src: GUESS (confidence: low) [0x05df4758]
extern Manager_008427e0* g_pkManager_008427e0;
// src: GUESS (confidence: low) [0x008427e0]
void DestroyManager_008427e0();
// src: GUESS (confidence: low) [0x009c91a3]
extern const char g_szEmpty_009c91a3[];
// src: GUESS (confidence: low)
class CountedString_0046f5e0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* szText);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FieldReset_006a5290
{
public:
    // src: GUESS (confidence: low) [0x008638f0]
    void Reset();
    // src: GUESS (confidence: low) [0x0085b020]
    ~FieldReset_006a5290();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class Table_00842810
{
public:
    // src: GUESS (confidence: low) [0x00842640]
    void clear();
    int m_ai[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00842780
{
public:
    // src: GUESS (confidence: low) [0x00842810]
    void Clear();
private:
    void* m_pVtable;                      // src: GUESS (confidence: low)
    CountedString_0046f5e0 m_strName;     // +0x04, src: GUESS (confidence: low)
    Table_00842810 m_kTable;               // +0x08, src: GUESS (confidence: low)
    bool m_bOpen;                         // +0x34, src: GUESS (confidence: low)
    int m_i38;                            // src: GUESS (confidence: low)
    FieldReset_006a5290* m_pScripts;      // +0x3c, src: GUESS (confidence: low)
    int m_ai40[5];                        // src: GUESS (confidence: low)
    int m_i54;                            // src: GUESS (confidence: low)
};
void Owner_00842780::Clear()
{
    if (!g_pkDevice_00842810 || !m_bOpen)
        return;
    if (g_pkEngine_00842810)
    {
        g_pkEngine_00842810->Shutdown();
        if (g_pkEngine_00842810)
        {
            g_pkEngine_00842810->Delete(1);
            g_pkEngine_00842810 = 0;
        }
    }
    if (g_pkManager_008427e0)
        DestroyManager_008427e0();
    m_bOpen = false;
    m_strName.Assign(g_szEmpty_009c91a3);
    m_i38 = 0;
    m_i54 = -1;
    if (m_pScripts)
        m_pScripts->Reset();
    delete m_pScripts;
    m_pScripts = 0;
    m_kTable.clear();
}
