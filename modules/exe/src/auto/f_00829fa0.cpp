// src: GUESS (confidence: low)
struct Object_00829fa0 {
    virtual long __stdcall QueryInterface(const void* pId, void** ppObject);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
// src: GUESS (confidence: low)
struct Ref_00829fa0 {
    void Clear()
    {
        if (m_pkObject)
            m_pkObject->Release();
        m_pkObject = 0;
    }
    Object_00829fa0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Source_00829fa0 {
    void Clear()
    {
        for (int i = 0; i < 4; ++i)
            m_akObjects[i].Clear();
    }
    Ref_00829fa0 m_akObjects[4];  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_00829fa0 {
public:
    // src: GUESS (confidence: low) [0x008298d0]
    void Free(int iSource);
};
// src: GUESS (confidence: low) [0x05c538dc]
extern Source_00829fa0 g_akSources_00829fa0[];
// src: GUESS (confidence: low) [0x05c53480]
extern Table_00829fa0 g_kTable_00829fa0;

// src: GUESS (confidence: low) [0x00829fa0]
void __stdcall FreeSource_00829fa0(int iSource)
{
    g_akSources_00829fa0[iSource].Clear();
    g_kTable_00829fa0.Free(iSource);
}
