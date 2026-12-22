// c5d-cflags: -/EHsc -/GL
// Makes the automation object and starts it.

// The engine's tagged operator new.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// The path of the source file, passed on for tracking.
// src: GUESS (confidence: low) [0x0093e1a0]
extern const char g_szFile_0093e1a0[];

// src: GUESS (confidence: low)
class Automation_00794f60
{
public:
    // src: GUESS (confidence: low) [0x00794f60]
    Automation_00794f60();
    // src: GUESS (confidence: low) [0x00793ce0]
    void Run();
    char m_ac[0x40];
};
// src: GUESS (confidence: low) [0x02c635b0]
extern Automation_00794f60* g_pAutomation_02c635b0;

// src: GUESS (confidence: low) [0x00492c40]
int __stdcall StartAutomation_00492c40(int)
{
    g_pAutomation_02c635b0 = new (1, g_szFile_0093e1a0, 0xf, 2, 0) Automation_00794f60;
    g_pAutomation_02c635b0->Run();
    return 1;
}
