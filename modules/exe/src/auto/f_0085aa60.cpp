// c5d-cflags: -/EHsc -/GL
// Opens the log of a state machine and writes down which state it starts in.

#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// The program holds this text more than once.
// src: EXE [0x009cb71c]
extern const char g_szStartState_009cb71c[];
// src: GUESS (confidence: low)
struct Header_0085aa60
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_sLocked;   // src: GUESS (confidence: low)
    short m_sNoFree;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Name_0085aa60
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Name_0085aa60(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~Name_0085aa60()
    {
        Header_0085aa60* pBlock = (Header_0085aa60*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void __cdecl Log(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iUnknown);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low)
class Field214Holder_008fd9d0
{
public:
    // src: GUESS (confidence: low) [0x008634e0]
    int GetField214() const;
};
// src: GUESS (confidence: low)
class Item_00901af0
{
public:
    char m_ac00[0x38];
    Field214Holder_008fd9d0* m_pInfo;  // +0x38, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HasId_00901af0
{
    int m_id;  // src: GUESS (confidence: low)
};
typedef std::vector<Item_00901af0*>::iterator ItemIter_00901af0;
// src: GUESS (confidence: low) [0x008678b0]
ItemIter_00901af0 FindById_00901af0(ItemIter_00901af0 first, ItemIter_00901af0 last, HasId_00901af0 pred);
// src: GUESS (confidence: low)
class States_0085aa60
{
public:
    // src: GUESS (confidence: low)
    __forceinline Item_00901af0* Find(int iId)
    {
        HasId_00901af0 kPred = {iId};
        ItemIter_00901af0 it;
        it = FindById_00901af0(m_kStates.begin(), m_kStates.end(), kPred);
        return it != m_kStates.end() ? *it : 0;
    }

    char m_ac00[0x14];
    std::vector<Item_00901af0*> m_kStates;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0085aa60
{
public:
    virtual void V00();
    virtual void V01();
    // src: GUESS (confidence: low) [0x0085aa60]
    virtual LogFile_0042f320* OpenLog(const char* szName, int iFlags);
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual int GetState();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual States_0085aa60* GetStates();
private:
    char m_ac04[0x54];
    LogFile_0042f320* m_pLog;  // +0x58, src: GUESS (confidence: low)
};
LogFile_0042f320* Object_0085aa60::OpenLog(const char* szName, int iFlags)
{
    if (!m_pLog)
        m_pLog = GetLogFileMgr_0042f320()->GetLog(szName, iFlags, 0);
    LogFile_0042f320* pLog = m_pLog;
    if (pLog)
    {
        int iState = GetState();
        Name_0085aa60 strState((const char*)GetStates()->Find(iState)->m_pInfo->GetField214());
        pLog->Log(g_szStartState_009cb71c, strState.m_pszData, iState);
    }
    return pLog;
}
