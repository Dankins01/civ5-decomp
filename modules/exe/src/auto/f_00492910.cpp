// c5d-cflags: -/EHsc
// FireWorks' debug operator new: type, file, line, pool and tag.
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0093c2dc]
extern const char g_szFile_00492910[];

// src: GUESS (confidence: low)
class Manager_00492910 {
public:
    // src: GUESS (confidence: low) [0x00842cc0]
    Manager_00492910();
private:
    int m_ai0[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class App_00492910 {
public:
    // src: GUESS (confidence: low) [0x00492910]
    int CreateManager();
private:
    int m_ai0[440];  // src: GUESS (confidence: low)
    Manager_00492910* m_pkManager;  // src: GUESS (confidence: low)
};

int App_00492910::CreateManager()
{
    m_pkManager = new (1, g_szFile_00492910, 0xbf9, 21, 0) Manager_00492910;
    return 1;
}
