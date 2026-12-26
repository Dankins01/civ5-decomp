// c5d-cflags: -/EHsc -/GL
// Starts the sound library: makes its manager and gives it the settings.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iKind, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x00842d30]
int GetSetting_00841fc0(const char* szName, int iDefault);
// src: GUESS (confidence: low)
class String_00841fc0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00841fc0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const String_00841fc0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(strlen(szText), szText, 0); }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
class Record_00841dd0
{
public:
    // src: GUESS (confidence: low) [0x00841d50]
    Record_00841dd0();
    // src: GUESS (confidence: low) [0x00841dd0]
    ~Record_00841dd0();

    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    bool m_b08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    String_00841fc0 m_strPath;  // src: GUESS (confidence: low)
    unsigned int m_uiBufferSize;  // src: GUESS (confidence: low)
    bool m_b1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    String_00841fc0 m_strParams;  // src: GUESS (confidence: low)
    String_00841fc0 m_strDefines;  // src: GUESS (confidence: low)
    String_00841fc0 m_strContexts;  // src: GUESS (confidence: low)
    String_00841fc0 m_str2DScripts;  // src: GUESS (confidence: low)
    String_00841fc0 m_str3DScripts;  // src: GUESS (confidence: low)
    String_00841fc0 m_strSoundscapes;  // src: GUESS (confidence: low)
    String_00841fc0 m_strLibraryPath;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    int m_i4c;  // src: GUESS (confidence: low)
    float m_f50;  // src: GUESS (confidence: low)
    float m_f54;  // src: GUESS (confidence: low)
    float m_f58;  // src: GUESS (confidence: low)
    int m_i5c;  // src: GUESS (confidence: low)
    bool m_b60;  // src: GUESS (confidence: low)
    bool m_b61;  // src: GUESS (confidence: low)
    bool m_b62;  // src: GUESS (confidence: low)
    bool m_b63;  // src: GUESS (confidence: low)
    float m_f64;  // src: GUESS (confidence: low)
    float m_f68;  // src: GUESS (confidence: low)
    float m_f6c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_00841fc0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused004();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual const char* __thiscall GetLibraryPath();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __thiscall PrepareSound();
};
// src: GUESS (confidence: low) [0x05de5df0]
extern Source_00841fc0* g_pkSource_004f20d0;
// src: GUESS (confidence: low)
class AudioManager_00872a60
{
public:
    // src: GUESS (confidence: low) [0x00873550]
    AudioManager_00872a60();
    // src: GUESS (confidence: low)
    virtual bool Init(Record_00841dd0* pRecord);
    int m_ai0004[0x105f];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern AudioManager_00872a60* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class AudioGame_008420c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~AudioGame_008420c0();
    // src: GUESS (confidence: low) [0x00841fc0]
    bool StartLibrary(bool bUnknown);
    String_00841fc0 m_strName;  // src: GUESS (confidence: low)
};

bool AudioGame_008420c0::StartLibrary(bool bUnknown)
{
    Record_00841dd0 kRecord;
    kRecord.m_b08 = bUnknown;
    kRecord.m_strPath.Set(m_strName);
    kRecord.m_uiBufferSize = GetSetting_00841fc0("Dynamic Resident Audio Buffer Size", 0x600000);
    if (kRecord.m_uiBufferSize <= 0)
        kRecord.m_uiBufferSize = 0x600000;
    const char* szPath = g_pkSource_004f20d0->GetLibraryPath();
    if (szPath != 0)
        kRecord.m_strLibraryPath.Set(szPath);
    g_pkSource_004f20d0->PrepareSound();
    if (g_pkEngine_00665d50 == 0)
        g_pkEngine_00665d50 = new (1, "g:\\buildagent\\work\\a44d3f775c9d8d84\\branches\\civ5expansion2\\fireplace\\firesound\\FAudioMgr.h", 154, 2, 0) AudioManager_00872a60;
    if (g_pkEngine_00665d50 != 0 && g_pkEngine_00665d50->Init(&kRecord))
        return true;
    return false;
}
