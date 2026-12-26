// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// Puts a texture into the slot of a material that a shader's parameter stands for.
// src: GUESS (confidence: low)
template <class T> inline T Greatest(T a, T b)
{
    return a <= b ? b : a;
}
// src: GUESS (confidence: low)
struct Material_0058fb90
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
__forceinline void SetSlots(Material_0058fb90* pkMaterial, int iSecond, int iFirst, int iPart, int iTexture)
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
class Binder_0058fb90
{
public:
    // src: GUESS (confidence: low) [0x0058fb90]
    bool Bind(Material_0058fb90* pkMaterial, const void* pvFile, const char* szSlot, const void* pvFrom);
    // src: GUESS (confidence: low) [0x0058e4b0]
    int Load(const void* pvFile, const void* pvFrom);
    // src: GUESS (confidence: low) [0x0058be90]
    __declspec(noalias) void FindSlot(const char* szSlot, int* piSecond, int* piFirst, int* piPart);
};

// src: GUESS (confidence: low)
bool Binder_0058fb90::Bind(Material_0058fb90* pkMaterial, const void* pvFile, const char* szSlot, const void* pvFrom)
{
    int iTexture = Load(pvFile, pvFrom);
    if (!iTexture)
        return false;
    int iSecond;
    int iFirst;
    int iPart;
    FindSlot(szSlot, &iSecond, &iFirst, &iPart);
    SetSlots(pkMaterial, iSecond, iFirst, iPart, iTexture);
    return true;
}
