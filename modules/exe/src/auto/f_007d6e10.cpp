// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    __forceinline SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        GetInitData();
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
class Lobby_007d6e10 {
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
};
// src: GUESS (confidence: low)
class Stream_007d6e10 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual void Unused21();
    virtual void Unused22();
    virtual void Unused23();
    virtual void Unused24();
    virtual void Unused25();
    virtual void Unused26();
    virtual void Unused27();
    virtual void Unused28();
    virtual void Unused29();
    virtual void Unused30();
    virtual void Unused31();
    virtual void Unused32();
    virtual void Unused33();
    virtual void Unused34();
    virtual void Unused35();
    virtual void Unused36();
    virtual void Unused37();
    virtual void Unused38();
    virtual void Unused39();
    virtual void Unused40();
    virtual void Unused41();
    virtual void Unused42();
    virtual void Unused43();
    virtual void Unused44();
    virtual void Unused45();
    virtual void Unused46();
    virtual void Unused47();
    virtual void Unused48();
    virtual void Unused49();
    virtual bool IsOpen();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual Lobby_007d6e10* GetLobby();
};
// src: GUESS (confidence: low)
class Reader_007d6e10 {
public:
    int Read(SaveString_007975e0 strName, int iPlayers, int iFlags);
private:
    // src: GUESS (confidence: low) [0x007d3eb0]
    bool Prepare(int iMode);
    // src: GUESS (confidence: low) [0x007d5c40]
    int Open(SaveString_007975e0 strName, int iPlayers, int iFlags);
    Stream_007d6e10* m_pkStream;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d6e10]
int Reader_007d6e10::Read(SaveString_007975e0 strName, int iPlayers, int iFlags)
{
    int iResult = 4;
    if (m_pkStream && (m_pkStream->IsOpen() || (m_pkStream->GetLobby() && m_pkStream->GetLobby()->IsReady())) && Prepare(3))
    {
        if (iPlayers <= 0 || iPlayers > 63)
            iPlayers = 63;
        iResult = Open(strName, iPlayers, iFlags);
    }
    return iResult;
}
