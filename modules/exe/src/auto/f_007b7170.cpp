#include <windows.h>

namespace ATL
{
// src: LIB
class CAtlBaseModule
{
public:
    // src: LIB [0x0088abe8]
    HINSTANCE GetHInstanceAt(int i);
};

// src: LIB [0x05efd7dc]
extern CAtlBaseModule _AtlBaseModule;
}

// src: GUESS (confidence: medium)
struct StringResourceImage_007b7100 {
    WORD nLength;
};

// src: GUESS 0x007b7100 (confidence: medium)
const StringResourceImage_007b7100* GetStringResourceImage_007b7100(HINSTANCE hInstance, HRSRC hResource, UINT id);

// src: GUESS (confidence: medium)
inline const StringResourceImage_007b7100* GetStringResourceImage(HINSTANCE hInstance, UINT id, WORD wLanguage)
{
    HRSRC hResource = FindResourceExA(hInstance, (LPCSTR)RT_STRING, MAKEINTRESOURCEA((id >> 4) + 1), wLanguage);
    if (hResource == 0) {
        return 0;
    }
    return GetStringResourceImage_007b7100(hInstance, hResource, id);
}

// Returns the first module instance that holds string id.
// src: LIB [0x007b7170]
HINSTANCE AtlFindStringResourceInstance(UINT nID, WORD wLanguage)
{
    const StringResourceImage_007b7100* pImage = 0;
    HINSTANCE hInst = ATL::_AtlBaseModule.GetHInstanceAt(0);
    for (int i = 1; hInst != 0 && pImage == 0; hInst = ATL::_AtlBaseModule.GetHInstanceAt(i++)) {
        pImage = GetStringResourceImage(hInst, nID, wLanguage);
        if (pImage != 0) {
            return hInst;
        }
    }
    return 0;
}
