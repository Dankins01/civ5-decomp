// src: GUESS (confidence: low)
struct Variant_008528c0 {
    void* m_pType;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091fe40]
bool FindMember_008528c0(void* pType, void* pObject, const char* szName, Variant_008528c0* pkOut);

// src: GUESS (confidence: low)
struct File_008528c0 {
    int m_ai0[36];  // src: GUESS (confidence: low)
    void* m_pExtendedType;  // src: GUESS (confidence: low)
    void* m_pExtendedObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008528c0]
bool HasLightInfo_008528c0(const File_008528c0* pkFile)
{
    if (pkFile && pkFile->m_pExtendedType && pkFile->m_pExtendedObject)
    {
        Variant_008528c0 kVariant;
        return FindMember_008528c0(pkFile->m_pExtendedType, pkFile->m_pExtendedObject, "LightInfo", &kVariant);
    }
    return false;
}
