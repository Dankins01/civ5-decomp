// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Loads the interface's styles again when they were changed.
#include <stdio.h>

// src: GUESS (confidence: low)
class Flag_004ee0f0
{
public:
    // src: GUESS (confidence: low) [0x00795000]
    bool IsSet() const;
    // src: GUESS (confidence: low) [0x00795040]
    void Reset();
};
// src: GUESS (confidence: low)
class Path_004b8ef0
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b8ef0();
};
// src: GUESS (confidence: low)
class Path_004d6570 : public Path_004b8ef0
{
public:
    Path_004d6570(const Path_004d6570& kOther);
    char m_ac000[0x218];
};
// src: GUESS (confidence: low) [0x004d6570]
Path_004d6570 GetEntryPath_004d6570(const char* szFile);
// src: GUESS (confidence: low)
class Path_004acae0
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
};
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479a90]
    bool Load(const wchar_t* szFile);
};
// src: GUESS (confidence: low)
struct Result_0082c630;
// src: GUESS (confidence: low)
class Finder_0082c630
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindActive(Result_0082c630* pResult) const;
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x0067fbf0]
    void ReloadStyles();
private:
    char m_ac0000[0x718];
    char m_ac0718[0x90b8];
    char m_ac97d0[0xc];   // the styles, src: GUESS (confidence: low)
    char m_ac97dc[8];     // their root, src: GUESS (confidence: low)
};

void UIManager_004d3970::ReloadStyles()
{
    if (((Flag_004ee0f0*)m_ac0718)->IsSet())
    {
        ((Flag_004ee0f0*)m_ac0718)->Reset();
        char acText[0x100];
        sprintf(acText, "UI Styles Reloaded\n");
        Path_004d6570 kPath = GetEntryPath_004d6570("Assets/UI/Styles.xml");
        if (((XmlDocument_00479720*)m_ac97d0)->Load(((Path_004acae0&)kPath).c_str()))
            ((Finder_0082c630*)m_ac97d0)->FindActive((Result_0082c630*)m_ac97dc);
    }
}
