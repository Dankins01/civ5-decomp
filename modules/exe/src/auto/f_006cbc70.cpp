// c5d-cflags: -/EHsc
// CvEngineUtilityImpl::getPlayerOption: three options (each known by a small id and by a
// hash) are answered from cached flags. Anything else is looked up in the object behind
// MakeHandle_0066a390: an id outside 0-10 is first turned into an index, then the
// option's value object is asked for its on/off state.

// src: SDK
enum PlayerOptionTypes
{
};

// src: GUESS (confidence: low)
class OptionValue_006cbc70
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsSet();
};

// src: GUESS (confidence: low)
class OptionSource_006cbc70
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual int __stdcall FindOptionIndex(int iOption, int iArg);
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    virtual void __stdcall v27();
    virtual void __stdcall v28();
    virtual void __stdcall v29();
    virtual void __stdcall v2a();
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    virtual void __stdcall v36();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    // src: GUESS (confidence: low)
    virtual OptionValue_006cbc70* __stdcall GetOptionValue(int iIndex);
};

// The handle MakeHandle_0066a390 returns, under this file's own name (see f_0075d800.cpp).
// src: GUESS (confidence: low)
struct OwnedOptionHandle_006cbc70
{
    OwnedOptionHandle_006cbc70(const OwnedOptionHandle_006cbc70& other);
    ~OwnedOptionHandle_006cbc70()
    {
        if (m_object)
            m_object->Release();
    }
    OptionSource_006cbc70* Detach()
    {
        OptionSource_006cbc70* object = m_object;
        m_object = 0;
        return object;
    }

    // src: GUESS (confidence: low)
    OptionSource_006cbc70* m_object;
};

// src: GUESS (confidence: low) [0x006c7ea0]
OwnedOptionHandle_006cbc70 MakeHandle_006cbc70();

// src: GUESS (confidence: low) [0x00b4f5e4]
extern bool g_bPlayerOption5_006cbc70;
// src: GUESS (confidence: low) [0x00b4f5e5]
extern bool g_bPlayerOption7_006cbc70;
// src: GUESS (confidence: low) [0x00b4f62c]
extern bool g_bPlayerOptionDFA69818_006cbc70;

// src: SDK
class CvEngineUtilityImpl
{
public:
    // src: SDK [0x006cbc70]
    virtual bool getPlayerOption(PlayerOptionTypes eOption);
};

bool CvEngineUtilityImpl::getPlayerOption(PlayerOptionTypes eOption)
{
    int iOption = eOption;
    if (iOption == 5 || iOption == (int)0xedd3feb0)
        return g_bPlayerOption5_006cbc70;
    if (iOption == 7 || iOption == (int)0xb3ee37a2)
        return g_bPlayerOption7_006cbc70;
    if (iOption == (int)0xdfa69818)
        return g_bPlayerOptionDFA69818_006cbc70;

    OptionSource_006cbc70* pSource = MakeHandle_006cbc70().Detach();
    if (iOption < 0 || iOption >= 11)
        iOption = pSource->FindOptionIndex(iOption, 1);
    OptionValue_006cbc70* pValue = pSource->GetOptionValue(iOption);
    if (pValue)
    {
        bool bSet = pValue->IsSet();
        pValue->Release();
        pSource->Release();
        return bSet;
    }
    pSource->Release();
    return false;
}
