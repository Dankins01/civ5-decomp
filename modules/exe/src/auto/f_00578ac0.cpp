// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Loads the model of a leader from a file: its meshes and, for one kind of file, the names of its bones.
#include <string.h>
// The program holds this text more than once.
// src: GUESS (confidence: low) [0x0095ca70]
extern const char g_szFxsXml_0095ca70[];
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pvBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00578ac0();
// src: GUESS (confidence: low)
struct Header_00578ac0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00578ac0
{
    // src: GUESS (confidence: low)
    __forceinline String_00578ac0() { m_pszData = (char*)((Header_00578ac0*)GetInitData_00578ac0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00578ac0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00578ac0* pkHeader = (Header_00578ac0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00578ac0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00578ac0*)GetInitData_00578ac0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // The same, not compiled in place.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// A message that was put together from a format.
// src: GUESS (confidence: low)
struct Message_00578ac0
{
    // The same as Release, not compiled in place.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    // For a message that isn't used again: gives the block back, and leaves out setting the empty text.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00578ac0* pkHeader = (Header_00578ac0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00578ac0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        GetInitData_00578ac0();
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5d0]
Message_00578ac0* Format_00578ac0(Message_00578ac0* pkResult, int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Reports_00578ac0
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const Message_00578ac0* pkMessage);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Reports_00578ac0 g_kReports_00578ac0;
// src: GUESS (confidence: low)
class CountedBase_00578ac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline CountedBase_00578ac0() : m_iReferences(0) {}
    // src: GUESS (confidence: low)
    virtual ~CountedBase_00578ac0() {}
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iReferences; }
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
class Counted_00578ac0 : public CountedBase_00578ac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Counted_00578ac0() {}
    // src: GUESS (confidence: low)
    virtual ~Counted_00578ac0() {}
};
// src: GUESS (confidence: low)
template <class T> struct Pointer_00578ac0
{
    // src: GUESS (confidence: low)
    __forceinline Pointer_00578ac0() {}
    // src: GUESS (confidence: low)
    __forceinline Pointer_00578ac0(T* pk) : m_pk(pk)
    {
        if (m_pk)
            m_pk->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline Pointer_00578ac0(const Pointer_00578ac0& kOther) : m_pk(kOther.m_pk)
    {
        if (m_pk)
            m_pk->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~Pointer_00578ac0()
    {
        if (m_pk)
            m_pk->Release();
    }
    T* m_pk;  // src: GUESS (confidence: low)
};
// The place that a file is loaded from.
// src: GUESS (confidence: low)
class Place_00578ac0 : public Counted_00578ac0, public String_00578ac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Place_00578ac0() {}
    // src: GUESS (confidence: low) [0x00572d10]
    virtual ~Place_00578ac0();
};
// src: GUESS (confidence: low)
class __declspec(novtable) OptionsBase_00578ac0 : public CountedBase_00578ac0
{
public:
    // src: GUESS (confidence: low) [0x0083e4f0]
    OptionsBase_00578ac0(float fScale, Counted_00578ac0* pkPlace, int i1, int i2);
    // src: GUESS (confidence: low)
    virtual ~OptionsBase_00578ac0() { m_iReferences = 0; }
    float m_fScale;  // src: GUESS (confidence: low)
    int m_i0c;
    Pointer_00578ac0<Counted_00578ac0> m_kPlace;  // src: GUESS (confidence: low)
    int m_i14;
};
// src: GUESS (confidence: low)
class Options_00578ac0 : public OptionsBase_00578ac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Options_00578ac0(float fScale, Counted_00578ac0* pkPlace, int i1,
                                   int i2) : OptionsBase_00578ac0(fScale, pkPlace, i1, i2) {}
    // src: GUESS (confidence: low)
    virtual ~Options_00578ac0() {}
};
// src: GUESS (confidence: low)
class Listener_00578ac0
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    __forceinline Listener_00578ac0() : m_iA(0), m_iB(0), m_iC(0) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModelListener_00578ac0 : public Listener_00578ac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ModelListener_00578ac0() {}
    virtual void V00();
};
class Model_00578ac0;
// src: GUESS (confidence: low)
class Renderer_00578ac0
{
public:
    // src: GUESS (confidence: low) [0x00564ea0]
    void Start(int iKind, Model_00578ac0* pkModel);
    // src: GUESS (confidence: low) [0x00571fb0]
    Renderer_00578ac0();
    // src: GUESS (confidence: low) [0x00573110]
    ~Renderer_00578ac0();
    // src: GUESS (confidence: low) [0x00578460]
    bool Begin(int iContext, void* pvItems, int iMode);
    char m_ac0000[0x1660];
};
// src: GUESS (confidence: low)
class Loader_00578ac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Loader_00578ac0() : m_iContext(0), m_iCount(0), m_iMax(64) { m_piItems = m_aiStore; }
    // src: GUESS (confidence: low)
    __forceinline ~Loader_00578ac0()
    {
        if (m_piItems != m_aiStore)
            FireFreeAligned(m_piItems);
    }
    // src: GUESS (confidence: low) [0x00572e90]
    void Init(Model_00578ac0* pkModel, Listener_00578ac0* pkListener, int iMode);
    // src: GUESS (confidence: low) [0x00571c60]
    bool Load(const char* szFile, int iMode, Pointer_00578ac0<OptionsBase_00578ac0> kOptions);
    // src: GUESS (confidence: low) [0x00572f30]
    bool ReadBones(const char* szFile);
    int m_iContext;  // src: GUESS (confidence: low)
    Renderer_00578ac0 m_kRenderer;  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iMax;  // src: GUESS (confidence: low)
    int m_aiStore[64];  // src: GUESS (confidence: low)
    bool m_bResized;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Parts_00578ac0
{
public:
    // src: GUESS (confidence: low) [0x0084e4e0]
    void Clear();
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Model_00578ac0
{
public:
    // src: GUESS (confidence: low) [0x00578ac0]
    bool Load(const char* szFile, int iKind);
    Parts_00578ac0 m_kParts;  // src: GUESS (confidence: low)
    char m_ac10[0xac];
    int m_iKind;  // src: GUESS (confidence: low)
};
bool Model_00578ac0::Load(const char* szFile, int iKind)
{
    m_iKind = iKind;
    Loader_00578ac0 kLoader;
    ModelListener_00578ac0 kListener;
    kLoader.Init(this, &kListener, 0);
    kLoader.m_kRenderer.Start(iKind, this);
    Place_00578ac0 kPlace;
    Options_00578ac0 kOptions(1.0f, &kPlace, 1, 0);
    kPlace.AddRef();
    kOptions.AddRef();
    Pointer_00578ac0<OptionsBase_00578ac0> kPointer(&kOptions);
    if (!kLoader.Load(szFile, 1, kPointer))
    {
        Message_00578ac0 kMessage;
        g_kReports_00578ac0.Notify(Format_00578ac0(&kMessage, 1,
                                                   "Problems loading leader model from: '%s'.  Builder's AddAsset() call failed.", szFile));
        kMessage.Release();
        return false;
    }
    if (strstr(szFile, g_szFxsXml_0095ca70) && !kLoader.ReadBones(szFile))
    {
        Message_00578ac0 kMessage;
        g_kReports_00578ac0.Notify(Format_00578ac0(&kMessage, 1, "Problems adding bone binding names from: '%s'.",
                                                   szFile));
        kMessage.ReleaseWithCall();
        return false;
    }
    if (!kLoader.m_kRenderer.Begin(kLoader.m_iContext, kLoader.m_piItems, 0))
    {
        Message_00578ac0 kMessage;
        g_kReports_00578ac0.Notify(Format_00578ac0(&kMessage, 1,
                                                   "Problems loading leader model from: '%s'.  Builder's Build() call failed.", szFile));
        kMessage.ReleaseWithCall();
        return false;
    }
    m_kParts.Clear();
    return true;
}
