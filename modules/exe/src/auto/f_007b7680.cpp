// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: String_007b7620 is declared noalias: the original's code shows the compiler knew that the call writes to
// nothing else.
// Loads a picture from a file through GDI+, keeps it as a bitmap for GDI and remembers its size.
#include <windows.h>
#include <intrin.h>

struct StringManager_007b7620;

struct StringData_007b7620
{
    StringManager_007b7620* m_pManager;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
    long m_iReferences;  // src: GUESS (confidence: low)
};

struct StringManager_007b7620
{
    // src: GUESS (confidence: low)
    virtual void* Allocate(int iChars, int iCharSize) = 0;
    virtual void Free(StringData_007b7620* pData) = 0;  // src: GUESS (confidence: low)
};

class String_007b7620
{
public:
    // src: GUESS (confidence: low) [0x007b7620]
    __declspec(noalias) String_007b7620(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~String_007b7620()
    {
        StringData_007b7620* pData = (StringData_007b7620*)m_pszData - 1;
        if (_InterlockedDecrement(&pData->m_iReferences) <= 0)
            pData->m_pManager->Free(pData);
    }
    // src: GUESS (confidence: low)
    operator const wchar_t*() const { return (const wchar_t*)m_pszData; }

    char* m_pszData;  // src: GUESS (confidence: low)
};

// The functions of gdiplus.dll that this uses.
// src: SDK
extern "C" void* __stdcall GdipAlloc(size_t uiSize);
// src: SDK
extern "C" void __stdcall GdipFree(void* pBlock);
// src: SDK
extern "C" int __stdcall GdipCreateBitmapFromFile(const wchar_t* szFile, void** ppBitmap);
// src: SDK
extern "C" int __stdcall GdipCreateHBITMAPFromBitmap(void* pBitmap, HBITMAP* phResult, unsigned long uiBackground);

class Bitmap_007b7680
{
public:
    // src: GUESS (confidence: low)
    Bitmap_007b7680(const wchar_t* szFile)
    {
        void* pBitmap = 0;
        m_iLastResult = GdipCreateBitmapFromFile(szFile, &pBitmap);
        m_pNative = pBitmap;
    }
    virtual ~Bitmap_007b7680();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    static void* operator new(size_t uiSize) { return GdipAlloc(uiSize); }
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { GdipFree(pBlock); }

    // src: GUESS (confidence: low)
    int SetStatus(int iStatus)
    {
        if (iStatus != 0)
            return m_iLastResult = iStatus;
        return iStatus;
    }
    // src: GUESS (confidence: low)
    int GetHBITMAP(unsigned long uiBackground, HBITMAP* phResult)
    {
        return SetStatus(GdipCreateHBITMAPFromBitmap(m_pNative, phResult, uiBackground));
    }

    void* m_pNative;  // src: GUESS (confidence: low)
    int m_iLastResult;  // src: GUESS (confidence: low)
    int m_iLoadStatus;  // src: GUESS (confidence: low)
};

class Picture_007b7680
{
public:
    // src: GUESS (confidence: low) [0x007b7680]
    HRESULT Load(int iUnknown, const char* szFile);

    int m_i00;
    Bitmap_007b7680* m_pBitmap;  // src: GUESS (confidence: low)
    HBITMAP m_hBitmap;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};

HRESULT Picture_007b7680::Load(int iUnknown, const char* szFile)
{
    m_iWidth = 0;
    m_iHeight = 0;
    if (m_pBitmap)
    {
        delete m_pBitmap;
        m_pBitmap = 0;
    }
    if (m_hBitmap)
    {
        DeleteObject(m_hBitmap);
        m_hBitmap = 0;
    }
    String_007b7620 strFile(szFile);
    m_pBitmap = new Bitmap_007b7680(strFile);
    if (m_pBitmap == 0)
        return E_FAIL;
    HBITMAP hBitmap = 0;
    if (m_pBitmap->GetHBITMAP(0, &hBitmap) != 0)
    {
        delete m_pBitmap;
        m_pBitmap = 0;
        return E_FAIL;
    }
    BITMAP kBitmap;
    ZeroMemory(&kBitmap, sizeof(kBitmap));
    GetObjectA(hBitmap, sizeof(kBitmap), &kBitmap);
    m_iWidth = kBitmap.bmWidth;
    m_iHeight = kBitmap.bmHeight;
    m_hBitmap = hBitmap;
    return S_OK;
}
