// c5d-cflags: -/EHsc -/GL
// The number of a light's bone: the known one of that name, otherwise the light in the file is loaded first; 64 if there
// is no light at the bone.

// Temporary narrow string; only what the destructor needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0() { Release(); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5d0]
SaveString_007975e0 FormatString_0045e5d0(int iUnknown, const char* szFormat, ...);
// src: GUESS (confidence: low)
class View_00567520
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const SaveString_007975e0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_00567520 g_kView_00c27d00;

// The same text is in the EXE more than once.
// src: EXE [0x0095c658]
extern const char g_szLightInfo_0095c658[];
// src: GUESS (confidence: low)
struct TypeInfo_0056e130;
// src: GUESS (confidence: low)
struct Member_0056e3c0
{
    int m_iType;                              // src: SDK
    const char* m_szName;                     // src: SDK
    const TypeInfo_0056e130* m_pReferenceType;  // src: SDK
};
// src: GUESS (confidence: low)
struct Variant_0056e3c0
{
    const Member_0056e3c0* m_pType;   // src: SDK
    void** m_ppObject;               // src: SDK
};
// src: GUESS (confidence: low)
struct File_008528c0;
// src: GUESS (confidence: low)
struct Name_0056c080
{
    const char* m_psz;  // src: GUESS (confidence: low)
};
// src: SDK
struct granny_bone : public Name_0056c080
{
    char m_ac04[0x8c];
    const Member_0056e3c0* m_pExtendedType;  // +0x90, src: SDK
    void* m_pExtendedObject;                // +0x94, src: SDK
};
// src: GUESS (confidence: low) [0x008528c0]
bool HasLightInfo_008528c0(const File_008528c0* pkFile);
// src: GUESS (confidence: low) [0x0091fe40]
bool FindMember_0056e3c0(const Member_0056e3c0* pType, void* pObject, const char* szName, Variant_0056e3c0* pkOut);
// src: GUESS (confidence: low) [0x0091ffd0]
extern "C" void __cdecl ConvertObject_0056e130(const TypeInfo_0056e130* pFromType, const void* pFrom,
                                               const TypeInfo_0056e130* pToType, void* pTo);
// src: GUESS (confidence: low) [0x00a2bc58]
extern const TypeInfo_0056e130 g_kKindType_0056e3c0;
// src: GUESS (confidence: low)
class NameTables_0056c080
{
public:
    // src: GUESS (confidence: low) [0x0056c080]
    bool FindId(const Name_0056c080& kName, int* piId) const;
    int m_i00;
};
// src: GUESS (confidence: low)
class SkinnedModel_0056eba0
{
public:
    // src: GUESS (confidence: low) [0x0056e3c0]
    unsigned int FindBone_0056e3c0(const granny_bone* pBone) const;

private:
    // src: GUESS (confidence: low) [0x0056df60]
    int LoadPointLight_0056e3c0(const TypeInfo_0056e130* pType, const void* pValues, const granny_bone* pBone) const;
    // src: GUESS (confidence: low) [0x0056e240]
    int AddSpotLight_0056e3c0(const TypeInfo_0056e130* pType, const void* pValues, const granny_bone* pBone) const;
    // src: GUESS (confidence: low) [0x0056e130]
    int AddDirectionalLight_0056e3c0(const TypeInfo_0056e130* pType, const void* pValues,
                                     const granny_bone* pBone) const;
    char m_ac0000[0x13c4];
    NameTables_0056c080* m_pNames;  // +0x13c4, src: GUESS (confidence: low)
};

unsigned int SkinnedModel_0056eba0::FindBone_0056e3c0(const granny_bone* pBone) const
{
    if (HasLightInfo_008528c0((const File_008528c0*)pBone))
    {
        {
            int iId;
            if (m_pNames->FindId(*pBone, &iId))
                return iId;
        }
        Variant_0056e3c0 kInfo;
        if (FindMember_0056e3c0(pBone->m_pExtendedType, pBone->m_pExtendedObject, g_szLightInfo_0095c658, &kInfo))
        {
            const TypeInfo_0056e130* pType = kInfo.m_pType->m_pReferenceType;
            const void* pValues = *kInfo.m_ppObject;
            unsigned int uiKind = 0xffffffff;
            ConvertObject_0056e130(pType, pValues, &g_kKindType_0056e3c0, &uiKind);
            switch (uiKind)
            {
            case 0:
                return LoadPointLight_0056e3c0(pType, pValues, pBone);
            case 1:
                return AddSpotLight_0056e3c0(pType, pValues, pBone);
            case 2:
                return AddDirectionalLight_0056e3c0(pType, pValues, pBone);
            default:
                g_kView_00c27d00.Notify(FormatString_0045e5d0(1, "Unsupported light type: '%u' for light named: '%s'",
                                                              uiKind, pBone->m_psz));
                return 0x40;
            }
        }
        else
            g_kView_00c27d00.Notify(FormatString_0045e5d0(1, "Light bone named: '%s' is missing some export fields??",
                                                          pBone->m_psz));
    }
    return 0x40;
}
