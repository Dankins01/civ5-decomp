// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Adds a highlight with a model of its own: loads the model's file, and makes eight copies of it to show.
#include <new>
#include <stdio.h>
#include <string.h>
// The name of this source file, which the program holds more than once.
// src: EXE [0x0095240c]
extern const char g_szFile_0095240c[];
// FireWorks' operator new with the place that asks for the memory.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iAlign, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pvBlock);
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void SetSize(unsigned int uiSize);
    // src: SDK
    unsigned int push_back(const T& element);
    // The same, compiled in place.
    // src: GUESS (confidence: low)
    __forceinline void Add(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        this->m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004faa20();
// src: GUESS (confidence: low)
struct Header_004faa20
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_004faa20
{
    // src: GUESS (confidence: low)
    __forceinline String_004faa20() { m_pszData = (char*)((Header_004faa20*)GetInitData_004faa20() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_004faa20() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_004faa20* pkHeader = (Header_004faa20*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_004faa20() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_004faa20*)GetInitData_004faa20() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_004faa20*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_004faa20& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Listener_004faa20
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    __forceinline Listener_004faa20() : m_iA(0) {}
    int m_iA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModelListener_004faa20 : public Listener_004faa20
{
public:
    // src: GUESS (confidence: low)
    __forceinline ModelListener_004faa20() : m_iB(0), m_iC(0) {}
    virtual void V00();
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Counted_004faa20
{
public:
    virtual ~Counted_004faa20();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Counted_004faa20Pointer
{
    // src: GUESS (confidence: low)
    __forceinline ~Counted_004faa20Pointer()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    Counted_004faa20* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BaseModel_004faa20
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~BaseModel_004faa20();
    char m_ac0000[0x13c4];
};
// src: GUESS (confidence: low)
class Model_004faa20 : public BaseModel_004faa20
{
public:
    // src: GUESS (confidence: low) [0x004fddb0]
    Model_004faa20();
    // src: GUESS (confidence: low)
    __forceinline ~Model_004faa20() { Reset(); }
    // src: GUESS (confidence: low) [0x004fcfa0]
    void ResetParts();
    // src: GUESS (confidence: low) [0x004fa990]
    bool Begin(int iContext, void* pvItems, int iMode);
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        ResetParts();
        m_i1408 = 0;
        m_i140c = 0;
        m_i13fc = 0;
        m_i1418 = 0;
        m_i1400 = 0;
        m_i1410 = 0;
        m_i1414 = 0;
        m_i13f0 = 0;
        m_i13e8 = 0;
        m_i13ec = 0;
        m_i13f4 = 0;
        m_i13f8 = 0;
    }
    Counted_004faa20Pointer m_pkFirst;  // src: GUESS (confidence: low)
    Counted_004faa20Pointer m_pkSecond;  // src: GUESS (confidence: low)
    int m_ai13cc[7];
    int m_i13e8;  // src: GUESS (confidence: low)
    int m_i13ec;  // src: GUESS (confidence: low)
    int m_i13f0;  // src: GUESS (confidence: low)
    int m_i13f4;  // src: GUESS (confidence: low)
    int m_i13f8;  // src: GUESS (confidence: low)
    int m_i13fc;  // src: GUESS (confidence: low)
    int m_i1400;  // src: GUESS (confidence: low)
    int m_i1404;  // src: GUESS (confidence: low)
    int m_i1408;  // src: GUESS (confidence: low)
    int m_i140c;  // src: GUESS (confidence: low)
    int m_i1410;  // src: GUESS (confidence: low)
    int m_i1414;  // src: GUESS (confidence: low)
    int m_i1418;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Asset_004faa20
{
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
    char m_ac00[0x80];
};
// src: GUESS (confidence: low)
class Loader_004faa20
{
public:
    // src: GUESS (confidence: low)
    __forceinline Loader_004faa20() : m_iContext(0), m_piItems(m_aiStore), m_iCount(0), m_iMax(64) {}
    // src: GUESS (confidence: low)
    __forceinline ~Loader_004faa20()
    {
        if (m_piItems != m_aiStore)
            FireFreeAligned(m_piItems);
    }
    // src: GUESS (confidence: low) [0x004f41e0]
    void Init(Asset_004faa20* pkAsset, Listener_004faa20* pkListener, int iMode);
    // src: GUESS (confidence: low) [0x004f4280]
    bool Load(const char* szFile, int iMode, float fScale);
    // src: GUESS (confidence: low) [0x004f5c70]
    bool ReadBones(const char* szFile);
    int m_iContext;  // src: GUESS (confidence: low)
    Model_004faa20 m_kModel;  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iMax;  // src: GUESS (confidence: low)
    int m_aiStore[64];  // src: GUESS (confidence: low)
    bool m_bResized;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Copy_004faa20
{
public:
    char m_ac00[0x70];
};
// src: GUESS (confidence: low)
class Copies_004faa20
{
public:
    // src: GUESS (confidence: low)
    __forceinline Copies_004faa20() {}
    // src: GUESS (confidence: low) [0x004f7e20]
    bool Create(const Asset_004faa20* pkAsset, Copy_004faa20& kCopy, unsigned char ucKind, int iPlace,
                const void* pvOrder);
};
// src: GUESS (confidence: low)
class Highlight_004faa20
{
public:
    // src: GUESS (confidence: low) [0x004f66e0]
    Highlight_004faa20();
    int m_iId;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    String_004faa20 m_kName;  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
    String_004faa20 m_kFile;  // src: GUESS (confidence: low)
    int m_ai14[3];
    Asset_004faa20 m_kAsset;  // src: GUESS (confidence: low)
    Copy_004faa20 m_akCopies[8];  // src: GUESS (confidence: low)
    int m_ai420[0x30];
};
// src: GUESS (confidence: low)
struct Request_004faa20
{
    int m_iId;  // src: GUESS (confidence: low)
    int m_ai04[22];
    char m_acFile[0x100];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Highlights_004faa20
{
public:
    // src: GUESS (confidence: low) [0x004faa20]
    void AddModel(const Request_004faa20& kRequest);
    int m_ai00[9];
    FFastVector<Highlight_004faa20*, false, 0x2a, 0> m_kHighlights;  // src: GUESS (confidence: low)
};
void Highlights_004faa20::AddModel(const Request_004faa20& kRequest)
{
    Highlight_004faa20* pkHighlight = new (1, g_szFile_0095240c, 1083, 0x2a, 0) Highlight_004faa20;
    pkHighlight->m_iId = kRequest.m_iId;
    pkHighlight->m_fTime = 0.0f;
    const char* szFile = kRequest.m_acFile;
    pkHighlight->m_kFile = szFile;
    pkHighlight->m_bShown = false;
    pkHighlight->m_kAsset.Clear();
    {
        Loader_004faa20 kLoader;
        ModelListener_004faa20 kListener;
        kLoader.Init(&pkHighlight->m_kAsset, &kListener, 0);
        if (kLoader.Load(szFile, 1, 1.0f))
        {
            kLoader.ReadBones(szFile);
            if (!kLoader.m_kModel.Begin(kLoader.m_iContext, kLoader.m_piItems, 0))
            {
                char acText[0x100];
                sprintf(acText, "Could not build %s, in HighlightSystem", szFile);
            }
            for (int i = 0; i < 8; ++i)
                Copies_004faa20().Create(&pkHighlight->m_kAsset, pkHighlight->m_akCopies[i], 0x1c, -1, 0);
        }
        else
        {
            char acText[0x100];
            sprintf(acText, "Could not load %s, in HighlightSystem", szFile);
        }
        m_kHighlights.Add(pkHighlight);
    }
}
