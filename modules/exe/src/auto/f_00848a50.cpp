// c5d-cflags: -/EHsc -/GL
// Gives the resource manager, made on first use, the function to call for the tenth kind of resource.
#include <stddef.h>

// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// The path of the source file, passed on for tracking.
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_008485a0[];
// src: GUESS (confidence: low) [0x008489c0]
void HandleResource_008489c0();
// src: GUESS (confidence: low)
class Manager_008485a0
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_008485a0(int iMode);
    // src: GUESS (confidence: low) [0x008436c0]
    void SetHandler(int iKind, void (*pfnHandler)());
    // src: GUESS (confidence: low)
    static Manager_008485a0* Get()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_008485a0, 0x22, 2, 0) Manager_008485a0(0);
        return ms_pInstance;
    }
    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_008485a0* ms_pInstance;
    char m_ac[0x17c];
};

// src: GUESS (confidence: low) [0x00848a50]
void SetResourceHandler_00848a50()
{
    Manager_008485a0::Get()->SetHandler(9, &HandleResource_008489c0);
}
