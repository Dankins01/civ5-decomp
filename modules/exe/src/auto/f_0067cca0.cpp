extern "C" __declspec(dllimport) void* __stdcall LoadCursorFromFileA(const char* szFile);
// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iHardwareCursor_0067cca0;
// src: GUESS (confidence: low)
class Cursor_0067cca0 {
public:
    // src: GUESS (confidence: low) [0x00664730]
    void Load(const char* szFile);
private:
    int m_ai0[139];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Interface_0067cca0 {
public:
    // src: GUESS (confidence: low) [0x0067cca0]
    bool LoadCursor(const char* szFile, unsigned int uiCursor);
private:
    int m_ai0[672];  // src: GUESS (confidence: low)
    void* m_ahCursors[64];  // src: GUESS (confidence: low)
    Cursor_0067cca0 m_akCursors[64];  // src: GUESS (confidence: low)
};

bool Interface_0067cca0::LoadCursor(const char* szFile, unsigned int uiCursor)
{
    if (uiCursor >= 64)
        return false;
    m_ahCursors[uiCursor] = LoadCursorFromFileA(szFile);
    if (m_ahCursors[uiCursor])
    {
        if (g_iHardwareCursor_0067cca0)
            m_akCursors[uiCursor].Load(szFile);
        return true;
    }
    return false;
}
