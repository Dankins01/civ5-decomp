// c5d-cflags: -/EHsc
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0093e360]
extern const char g_szFile_004933d0[];

// src: GUESS (confidence: low)
class Registry_004933d0 {
public:
    // src: GUESS (confidence: low) [0x007778f0]
    Registry_004933d0();
    virtual ~Registry_004933d0();
private:
    char m_ac4[0x81920];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;

// src: GUESS (confidence: low) [0x004933d0]
void CreateRegistry_004933d0()
{
    Registry_004933d0* pkRegistry = new (1, g_szFile_004933d0, 214, 21, 0) Registry_004933d0;
    if (pkRegistry != g_pkRegistry_004933d0)
        delete g_pkRegistry_004933d0;
    g_pkRegistry_004933d0 = pkRegistry;
}
