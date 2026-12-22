// FireWorks debug operator new (what FNEW expands to).
void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);
// src: GUESS (confidence: low) [0x009cf8e0]
extern const char g_szFile_0086bf20[];

// src: GUESS (confidence: low)
class Host_0086bf20 {
public:
    // src: GUESS (confidence: low) [0x00874140]
    Host_0086bf20();
private:
    int m_ai0[15];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_0086bf20* g_pkHost_0086bf20;

// src: GUESS (confidence: low) [0x0086bf20]
Host_0086bf20* CreateHost_0086bf20()
{
    g_pkHost_0086bf20 = new (1, g_szFile_0086bf20, 20, 2, 0) Host_0086bf20;
    return g_pkHost_0086bf20;
}
