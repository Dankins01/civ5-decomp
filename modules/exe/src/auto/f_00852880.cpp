// src: GUESS (confidence: low)
struct Variant_00852880 {
    void* m_pType;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091fe40]
bool FindMember_00852880(void* pType, void* pObject, const char* szName, Variant_00852880* pkOut);

// src: GUESS (confidence: low)
struct File_00852880 {
    int m_ai0[36];  // src: GUESS (confidence: low)
    void* m_pExtendedType;  // src: GUESS (confidence: low)
    void* m_pExtendedObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00852880]
bool HasCameraInfo_00852880(const File_00852880* pkFile)
{
    if (pkFile && pkFile->m_pExtendedType && pkFile->m_pExtendedObject)
    {
        Variant_00852880 kVariant;
        return FindMember_00852880(pkFile->m_pExtendedType, pkFile->m_pExtendedObject, "CameraInfo", &kVariant);
    }
    return false;
}
