// c5d-cflags: -/EHsc -/GL
// Loads the strategic view's unit icons: which picture each unit has, and the frames around them.
namespace Database
{
// src: SDK
class __declspec(dllimport) Results
{
public:
    // src: SDK [0x00939054]
    bool Bind(int iIndex, const char* szValue, bool bCopy);
    // src: SDK [0x0093905c]
    bool Reset();
};
}
// src: EXE [0x009646b8]
extern const char g_szUnit_009646b8[];
class StringPool_004c61e0;
class LoaderObject_005cc0a0
{
public:
    // src: GUESS (confidence: low) [0x00459ca0]
    int LoadTexture_00459ca0(const char* szText);

    int m_i00;
};
struct Loader_005cc0a0
{
    // src: GUESS (confidence: low)
    typedef int (LoaderObject_005cc0a0::*Function)(const char* szText);

    // src: GUESS (confidence: low)
    __forceinline Loader_005cc0a0(LoaderObject_005cc0a0* pObject, Function pfn)
    {
        m_pfn = pfn;
        m_pObject = pObject;
    }

    LoaderObject_005cc0a0* m_pObject;  // src: GUESS (confidence: low)
    Function m_pfn;  // src: GUESS (confidence: low)
};
// FireWorks' growing array, only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Append(const T& kItem)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(kItem);
        ++this->m_uiCurrSize;
    }
};
struct Elem_005cb680;
class Table_005cc0a0
{
public:
    // src: GUESS (confidence: low) [0x005cc0a0]
    void Load(Database::Results* pResults, StringPool_004c61e0* pNames, const Loader_005cc0a0& kLoader,
              FFastVector<Elem_005cb680, true, 0, 0>* pErrors);
};
class Icons_005dbc10;
// src: GUESS (confidence: low) [0x00c4fcc0]
extern Icons_005dbc10 g_kIcons_00c4fcc0;
class Names_00500250;
// src: GUESS (confidence: low) [0x00a3443c]
extern Names_00500250 g_kUnitNames_00500250;

class Pictures_005d7e90
{
public:
    // src: GUESS (confidence: low) [0x00459700]
    void SetFrames(const char** aszFrames, const char** aszLights, int iFrames);

    int m_i00;
};
class Banners_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x005d7e90]
    void LoadUnits(Database::Results* pResults);

private:
    char m_ac00[0x28];
    Pictures_005d7e90 m_kPictures;  // src: GUESS (confidence: low)
};

void Banners_005dbc10::LoadUnits(Database::Results* pResults)
{
    const Loader_005cc0a0 kLoader((LoaderObject_005cc0a0*)&m_kPictures, &LoaderObject_005cc0a0::LoadTexture_00459ca0);
    pResults->Bind(1, g_szUnit_009646b8, true);
    ((Table_005cc0a0&)g_kIcons_00c4fcc0).Load(pResults, (StringPool_004c61e0*)&g_kUnitNames_00500250, kLoader, 0);
    pResults->Reset();
    const char* aszFrames[5];
    const char* aszLights[5];
    aszFrames[0] = "SV_UnitCitizen.dds";
    aszFrames[4] = "SV_UnitTrade.dds";
    aszFrames[1] = "SV_UnitMilitary.dds";
    aszFrames[2] = "SV_UnitFortify.dds";
    aszFrames[3] = "SV_UnitEmbark.dds";
    aszLights[0] = "SV_Citizen_HL.dds";
    aszLights[4] = "SV_Trade_HL.dds";
    aszLights[1] = "SV_Base_HL.dds";
    aszLights[2] = "SV_Fortify_HL.dds";
    aszLights[3] = "SV_Embark_HL.dds";
    m_kPictures.SetFrames(aszFrames, aszLights, 5);
}
