// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on Send stands for what the compiler knew from seeing its body, that it doesn't keep the row's address
// Tells the metrics about every improvement in the game: whether it is limited, and which civilizations and terrains it is for.

// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class Improvement_007a1130
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsLimited();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsForB(int iIndex);
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsForA(int iIndex);
};
// src: GUESS (confidence: low)
class Game_007a1130
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetImprovementCount();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCountA();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCountB();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual Improvement_007a1130* __stdcall GetImprovement(int iIndex);
};
// src: GUESS (confidence: low)
class Handle_007a1130
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_007a1130(const Handle_007a1130& kOther) : m_pGame(kOther.m_pGame) { const_cast<Handle_007a1130&>(kOther).m_pGame = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Handle_007a1130()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007a1130* Detach()
    {
        Game_007a1130* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_007a1130* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_007a1130 CreateHandle_007a1130();
// src: GUESS (confidence: low)
class Flags_007a1130
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Flags_007a1130(unsigned int uiSize)
    {
        m_uiSize = 0;
        m_uiMaxSize = 0;
        m_pData = 0;
        SetSize(uiSize);
    }
    // src: GUESS (confidence: low) [0x004d7320]
    void Grow(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (uiSize > m_uiMaxSize)
            Grow(uiSize);
        m_uiSize = uiSize < m_uiMaxSize ? uiSize : m_uiMaxSize;
    }
    bool* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
// src: GUESS (confidence: low)
class Metrics_007a1130
{
public:
    // src: GUESS (confidence: low) [0x007a1130]
    void SendImprovements();
    // src: GUESS (confidence: low) [0x007a0b30]
    __declspec(noalias) void Send(const char* szTable, const int& iRow, const bool& bLimited, const Flags_007a1130& kA, const Flags_007a1130& kB);
};

void Metrics_007a1130::SendImprovements()
{
    Game_007a1130* pGame = CreateHandle_007a1130().Detach();
    int iCountA = pGame->GetCountA();
    Flags_007a1130 kA(iCountA);
    int iCountB = pGame->GetCountB();
    Flags_007a1130 kB(iCountB);
    int iRow = 0;
    int iCount = pGame->GetImprovementCount();
    for (int i = 0; i < iCount; ++i)
    {
        Improvement_007a1130* pImprovement = pGame->GetImprovement(i);
        if (pImprovement)
        {
            for (int j = 0; j < iCountA; ++j)
                kA.m_pData[j] = pImprovement->IsForA(j);
            for (int j = 0; j < iCountB; ++j)
                kB.m_pData[j] = pImprovement->IsForB(j);
            bool bLimited = pImprovement->IsLimited();
            Send("ImprovementRestrictions", iRow, bLimited, kA, kB);
            ++iRow;
            pImprovement->Release();
        }
    }
    FireFreeAligned(kB.m_pData);
    FireFreeAligned(kA.m_pData);
    pGame->Release();
}
