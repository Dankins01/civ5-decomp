// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMallocAligned_008475a0(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x009c9d9c]
extern const char g_szFile_008475a0[];
// src: GUESS (confidence: low) [0x008e6c20]
const char* CreateTexture_008475a0(const void* pData, unsigned int uiFlags, unsigned int uiSize);
// src: GUESS (confidence: low)
class Texture_008475a0 {
public:
    static void* operator new(unsigned int uiSize) { return FireMallocAligned_008475a0(uiSize, 1, g_szFile_008475a0, 298, 33, 0); }
    static void operator delete(void* pBlock);
    // src: GUESS (confidence: low) [0x00869510]
    Texture_008475a0(bool bManaged, const char* szName, unsigned int uiFlags);
    virtual ~Texture_008475a0();
    void AddReference() { ++m_iReferences; }
private:
    int m_iReferences;  // src: GUESS (confidence: low)
    int m_ai8[34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_008475a0 {
    Handle_008475a0(Texture_008475a0* pkTexture) : m_pkTexture(pkTexture)
    {
        if (m_pkTexture)
            m_pkTexture->AddReference();
    }
    Handle_008475a0(const Handle_008475a0& kOther);
    Texture_008475a0* m_pkTexture;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008475a0]
Handle_008475a0 Load_008475a0(const void* pData, unsigned int uiFlags, unsigned int uiSize)
{
    return Handle_008475a0(new Texture_008475a0(false, CreateTexture_008475a0(pData, uiFlags, uiSize), uiSize));
}
