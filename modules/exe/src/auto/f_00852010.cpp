// c5d-cflags: -/EHsc -/GL
// Reads the settings a model file carries: their version and name first, then the data in the layout of that version.

// src: GUESS (confidence: low)
struct TypeInfo_00852010;
// src: GUESS (confidence: low)
struct Variant_00852010
{
    const TypeInfo_00852010* m_pkType;
    void* m_pObject;
};
// src: GUESS (confidence: low)
struct File_00852010
{
    char m_ac00[0x10];
    Variant_00852010 m_kRoot;  // +0x10
};
// src: EXE [0x009cb340]
extern const char g_szVersion_009cb340[];
extern "C" {
// src: GUESS (confidence: low) [0x0091fe40]
bool __cdecl FindMember_00852010(const TypeInfo_00852010* pkType, const void* pObject, const char* szName, Variant_00852010* pkResult);
// src: GUESS (confidence: low) [0x0091feb0]
int __cdecl GetTypeSize_00852010(const TypeInfo_00852010* pkType);
// src: GUESS (confidence: low) [0x0091ffd0]
void __cdecl ConvertObject_00852010(const TypeInfo_00852010* pkFromType, const void* pFrom, const TypeInfo_00852010* pkToType, void* pTo);
// src: GUESS (confidence: low) [0x00b32330]
extern const TypeInfo_00852010 g_kVersionType_00852010;
// src: GUESS (confidence: low) [0x00b32370]
extern const TypeInfo_00852010 g_kNameType_00852010;
// src: GUESS (confidence: low) [0x00b311f0]
extern const TypeInfo_00852010 g_kDataAType_00852010;
// src: GUESS (confidence: low) [0x00b315d0]
extern const TypeInfo_00852010 g_kDataBType_00852010;
// src: GUESS (confidence: low) [0x00b31a10]
extern const TypeInfo_00852010 g_kDataCType_00852010;
// src: GUESS (confidence: low) [0x00b31e90]
extern const TypeInfo_00852010 g_kDataDType_00852010;
}

// src: GUESS (confidence: low)
class Settings_00852010
{
public:
    // src: GUESS (confidence: low) [0x00852010]
    bool Read(const File_00852010* pkFile);

    unsigned int m_uiVersion;
    int m_aiData[0x1f];
};

bool Settings_00852010::Read(const File_00852010* pkFile)
{
    if (!pkFile)
        return false;
    Variant_00852010 kMember;
    if (FindMember_00852010(pkFile->m_kRoot.m_pkType, pkFile->m_kRoot.m_pObject, g_szVersion_009cb340, &kMember))
        ConvertObject_00852010(pkFile->m_kRoot.m_pkType, pkFile->m_kRoot.m_pObject, &g_kVersionType_00852010, this);
    if (!FindMember_00852010(pkFile->m_kRoot.m_pkType, pkFile->m_kRoot.m_pObject, "typeName", &kMember))
        return false;
    const char* szTypeName = 0;
    ConvertObject_00852010(pkFile->m_kRoot.m_pkType, pkFile->m_kRoot.m_pObject, &g_kNameType_00852010, &szTypeName);
    if (!szTypeName)
        return false;
    switch (m_uiVersion)
    {
    case 0:
    case 1:
        if (GetTypeSize_00852010(&g_kDataAType_00852010) == 0x74)
        {
            ConvertObject_00852010(pkFile->m_kRoot.m_pkType, pkFile->m_kRoot.m_pObject, &g_kDataAType_00852010, &m_aiData);
            return true;
        }
        break;
    case 2:
        if (GetTypeSize_00852010(&g_kDataBType_00852010) == 0x74)
        {
            ConvertObject_00852010(pkFile->m_kRoot.m_pkType, pkFile->m_kRoot.m_pObject, &g_kDataBType_00852010, &m_aiData);
            return true;
        }
        break;
    case 3:
        if (GetTypeSize_00852010(&g_kDataCType_00852010) == 0x7c)
        {
            ConvertObject_00852010(pkFile->m_kRoot.m_pkType, pkFile->m_kRoot.m_pObject, &g_kDataCType_00852010, &m_aiData);
            return true;
        }
        break;
    case 4:
        if (GetTypeSize_00852010(&g_kDataDType_00852010) == 0x7c)
        {
            ConvertObject_00852010(pkFile->m_kRoot.m_pkType, pkFile->m_kRoot.m_pObject, &g_kDataDType_00852010, &m_aiData);
            return true;
        }
        break;
    }
    return false;
}
