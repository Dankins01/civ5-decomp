// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMallocAligned_00847540(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x009c9d74]
extern const char g_szFile_00847540[];
// src: GUESS (confidence: low) [0x008e6c80]
const char* CreateTexture_00847540(const void* pData, unsigned int uiFlags, unsigned int uiSize);
// src: GUESS (confidence: low)
class Texture_00847540 {
public:
    static void* operator new(unsigned int uiSize) { return FireMallocAligned_00847540(uiSize, 1, g_szFile_00847540, 271, 33, 0); }
    static void operator delete(void* pBlock);
    // src: GUESS (confidence: low) [0x00869510]
    Texture_00847540(bool bManaged, const char* szName, unsigned int uiFlags);
    virtual ~Texture_00847540();
    void AddReference() { ++m_iReferences; }
private:
    int m_iReferences;  // src: GUESS (confidence: low)
    int m_ai8[34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_00847540 {
    Handle_00847540(Texture_00847540* pkTexture) : m_pkTexture(pkTexture)
    {
        if (m_pkTexture)
            m_pkTexture->AddReference();
    }
    Handle_00847540(const Handle_00847540& kOther);
    Texture_00847540* m_pkTexture;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00847540]
Handle_00847540 Load_00847540(const void* pData, unsigned int uiFlags, unsigned int uiSize)
{
    return Handle_00847540(new Texture_00847540(true, CreateTexture_00847540(pData, uiFlags, uiSize), uiSize));
}
