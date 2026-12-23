// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on Send stands for what the compiler knew from seeing its body, that it doesn't keep addresses
// Tells the metrics about every feature in the game: which terrains it may stand on, and where it may not be placed.
// Natural wonders go to a table of their own.

// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_007a0d10(void* pBlock);

// src: GUESS (confidence: low)
class Feature_007a0d10
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual bool __stdcall IsRule4();
    virtual bool __stdcall IsRule5();
    virtual bool __stdcall IsRule6();
    virtual bool __stdcall IsRule7();
    virtual bool __stdcall IsRule8();
    virtual bool __stdcall IsNaturalWonder();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual bool __stdcall IsTerrain(int iTerrain);
};

// src: GUESS (confidence: low)
class Game_007a0d10
{
public:
    virtual void __stdcall V00();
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
    virtual int __stdcall GetFeatureCount();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual int __stdcall GetTerrainCount();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual Feature_007a0d10* __stdcall GetFeature(int iFeature);
};

// src: GUESS (confidence: low)
struct GameHandle_007a0d10
{
    // src: GUESS (confidence: low)
    GameHandle_007a0d10(const GameHandle_007a0d10& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_007a0d10()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007a0d10* Detach()
    {
        Game_007a0d10* p = m_p;
        m_p = 0;
        return p;
    }

    Game_007a0d10* m_p;
};
// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_007a0d10 CreateGame_007a0d10();

// src: GUESS (confidence: low)
class Flags_007a0d10
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Flags_007a0d10(unsigned int uiSize)
    {
        m_uiSize = 0;
        m_uiMaxSize = 0;
        m_pbData = 0;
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

    bool* m_pbData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};

// src: GUESS (confidence: low)
class Metrics_007a0d10
{
public:
    // src: GUESS (confidence: low) [0x007a0d10]
    void SendFeatures();
    // src: GUESS (confidence: low) [0x007a0a30]
    __declspec(noalias) void Send(const char* szTable, const int& iRow, const Flags_007a0d10& kTerrains, const bool& b4, const bool& b7,
              const bool& b6, const bool& b5, const bool& b8);
};

void Metrics_007a0d10::SendFeatures()
{
    Game_007a0d10* pGame = CreateGame_007a0d10().Detach();
    int iTerrains = pGame->GetTerrainCount();
    Flags_007a0d10 kTerrains(iTerrains);
    int iFeatureRow = 0;
    int iWonderRow = 0;
    int iFeatures = pGame->GetFeatureCount();
    for (int i = 0; i < iFeatures; ++i)
    {
        Feature_007a0d10* pFeature = pGame->GetFeature(i);
        if (pFeature)
        {
            for (int j = 0; j < iTerrains; ++j)
                kTerrains.m_pbData[j] = pFeature->IsTerrain(j);
            bool b4 = pFeature->IsRule4();
            bool b7 = pFeature->IsRule7();
            bool b6 = pFeature->IsRule6();
            bool b5 = pFeature->IsRule5();
            bool b8 = pFeature->IsRule8();
            if (pFeature->IsNaturalWonder())
            {
                Send("NaturalWonderRestrictions", iWonderRow, kTerrains, b4, b7, b6, b5, b8);
                ++iWonderRow;
            }
            else
            {
                Send("FeatureRestrictions", iFeatureRow, kTerrains, b4, b7, b6, b5, b8);
                ++iFeatureRow;
            }
            pFeature->Release();
        }
    }
    FreeAligned_007a0d10(kTerrains.m_pbData);
    pGame->Release();
}
