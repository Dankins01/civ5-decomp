// c5d-cflags: -/EHsc -/GL
// Puts a texture into the slot of a material that a shader's parameter stands for.
// src: GUESS (confidence: low)
template <class T> inline T Greatest(T a, T b)
{
    return a <= b ? b : a;
}
// src: GUESS (confidence: low)
struct Material_0058fc30
{
    // src: GUESS (confidence: low)
    int m_ai00[6];
    // src: GUESS (confidence: low)
    unsigned short m_ausFirst[0x1a];
    // src: GUESS (confidence: low)
    unsigned short m_ausFirstParts[0x10];
    // src: GUESS (confidence: low)
    unsigned short m_ausSecond[4];
    // src: GUESS (confidence: low)
    unsigned short m_ausSecondParts[4];
    // src: GUESS (confidence: low)
    unsigned char m_ucFirst;
    // src: GUESS (confidence: low)
    unsigned char m_ucSecond;
};
// src: GUESS (confidence: low)
__forceinline void SetSlots(Material_0058fc30* pkMaterial, int iSecond, int iFirst, int iPart, int iTexture)
{
    if (iSecond != 0xffff)
    {
        pkMaterial->m_ausSecondParts[iSecond] = (unsigned short)iPart;
        pkMaterial->m_ausSecond[iSecond] = (unsigned short)iTexture;
        pkMaterial->m_ucSecond = (unsigned char)Greatest<unsigned int>(iSecond + 1, pkMaterial->m_ucSecond);
    }
    if (iFirst != 0xffff)
    {
        pkMaterial->m_ausFirstParts[iFirst] = (unsigned short)iPart;
        pkMaterial->m_ausFirst[iFirst] = (unsigned short)iTexture;
        pkMaterial->m_ucFirst = (unsigned char)Greatest<unsigned int>(iFirst + 1, pkMaterial->m_ucFirst);
    }
}
class Binder_0058fc30
{
public:
    // src: GUESS (confidence: low) [0x0058fc30]
    void Bind(Material_0058fc30* pkMaterial, const char* szSlot, void* pvTexture);
    // src: GUESS (confidence: low) [0x0058ee10]
    int Load(void* pvTexture);
    // src: GUESS (confidence: low) [0x0058be90]
    void FindSlot(const char* szSlot, int* piSecond, int* piFirst, int* piPart);
};

// src: GUESS (confidence: low)
void Binder_0058fc30::Bind(Material_0058fc30* pkMaterial, const char* szSlot, void* pvTexture)
{
    int iTexture = Load(pvTexture);
    if (iTexture)
    {
        int iSecond;
        int iFirst;
        int iPart;
        FindSlot(szSlot, &iSecond, &iFirst, &iPart);
        SetSlots(pkMaterial, iSecond, iFirst, iPart, iTexture);
    }
}
