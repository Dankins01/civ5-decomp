#include <string.h>
// src: GUESS (confidence: low) [0x0095a1a8]
extern const char g_szShaderSet_00561e80[];
// src: GUESS (confidence: low) [0x0095a1b4]
extern const char g_szPlain_00561e80[];
// src: GUESS (confidence: low) [0x0095a1c4]
extern const char g_szShadow_00561e80[];
// src: GUESS (confidence: low) [0x0095a1dc]
extern const char g_szStencil_00561e80[];
// src: GUESS (confidence: low)
struct Variant_00561e80 {
    int m_i00;  // src: GUESS (confidence: low)
    const char** m_ppszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091fe40]
bool FindMember_00561e80(void* pvObject, void* pvType, const char* szName, Variant_00561e80* pkResult);
// src: GUESS (confidence: low)
struct Object_00561e80 {
    int m_ai00[4];  // src: GUESS (confidence: low)
    void* m_pvObject;  // src: GUESS (confidence: low)
    void* m_pvType;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00561e80]
int __stdcall GetShaderSet_00561e80(const Object_00561e80* pkObject)
{
    Variant_00561e80 kValue;
    if (pkObject && FindMember_00561e80(pkObject->m_pvObject, pkObject->m_pvType, g_szShaderSet_00561e80, &kValue))
    {
        const char* szName = *kValue.m_ppszText;
        if (strcmp(szName, g_szPlain_00561e80) == 0)
            return 1;
        if (strcmp(szName, g_szShadow_00561e80) == 0)
            return 2;
        if (strcmp(szName, g_szStencil_00561e80) == 0)
            return 3;
    }
    return 0;
}
