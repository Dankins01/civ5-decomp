// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Loads the lights of a leader's scene from a file and ties them to the model's bones.
// c5d-review: noalias on FindNext stands in for the original compiler seeing that it does not change the iterator; the
// options' base is novtable because the original leaves out its table.
#include <string.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0056fb40();
// src: GUESS (confidence: low)
struct Header_0056fb40
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0056fb40
{
    // src: GUESS (confidence: low)
    __forceinline String_0056fb40() { m_pszData = (char*)((Header_0056fb40*)GetInitData_0056fb40() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_0056fb40() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0056fb40* pkHeader = (Header_0056fb40*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0056fb40() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0056fb40*)GetInitData_0056fb40() + 1);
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
struct Message_0056fb40
{
    // The same as Release, not compiled in place.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    // For a message that isn't used again: gives the block back, and leaves out setting the empty text.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0056fb40* pkHeader = (Header_0056fb40*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0056fb40() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        GetInitData_0056fb40();
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5d0]
Message_0056fb40* Format_0056fb40(Message_0056fb40* pkResult, int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Reports_0056fb40
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const Message_0056fb40* pkMessage);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Reports_0056fb40 g_kReports_0056fb40;
// src: GUESS (confidence: low)
class CountedBase_0056fb40
{
public:
    // src: GUESS (confidence: low)
    __forceinline CountedBase_0056fb40() : m_iReferences(0) {}
    // src: GUESS (confidence: low)
    virtual ~CountedBase_0056fb40() {}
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
class Counted_0056fb40 : public CountedBase_0056fb40
{
public:
    // src: GUESS (confidence: low)
    __forceinline Counted_0056fb40() {}
    // src: GUESS (confidence: low)
    virtual ~Counted_0056fb40() {}
};
// src: GUESS (confidence: low)
template <class T> struct Pointer_0056fb40
{
    // src: GUESS (confidence: low)
    __forceinline Pointer_0056fb40() {}
    // src: GUESS (confidence: low)
    __forceinline Pointer_0056fb40(T* pk) : m_pk(pk)
    {
        if (m_pk)
            m_pk->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline Pointer_0056fb40(const Pointer_0056fb40& kOther) : m_pk(kOther.m_pk)
    {
        if (m_pk)
            m_pk->AddRef();
    }
    // src: GUESS (confidence: low) [0x004e38a0]
    ~Pointer_0056fb40()
    {
        if (m_pk)
            m_pk->Release();
    }
    T* m_pk;  // src: GUESS (confidence: low)
};
// The place that a file is loaded from.
// src: GUESS (confidence: low)
class Place_0056fb40 : public Counted_0056fb40, public String_0056fb40
{
public:
    // src: GUESS (confidence: low)
    __forceinline Place_0056fb40() {}
    // src: GUESS (confidence: low)
    virtual ~Place_0056fb40() { m_iReferences = 0; }
};
// src: GUESS (confidence: low)
class __declspec(novtable) OptionsBase_0056fb40 : public CountedBase_0056fb40
{
public:
    // src: GUESS (confidence: low) [0x0083e4f0]
    OptionsBase_0056fb40(float fScale, Counted_0056fb40* pkPlace, int i1, int i2);
    // src: GUESS (confidence: low)
    virtual ~OptionsBase_0056fb40() { m_iReferences = 0; }
    float m_fScale;  // src: GUESS (confidence: low)
    int m_i0c;
    Pointer_0056fb40<Counted_0056fb40> m_kPlace;  // src: GUESS (confidence: low)
    int m_i14;
};
// src: GUESS (confidence: low)
class Options_0056fb40 : public OptionsBase_0056fb40
{
public:
    // src: GUESS (confidence: low)
    __forceinline Options_0056fb40(float fScale, Counted_0056fb40* pkPlace, int i1,
                                   int i2) : OptionsBase_0056fb40(fScale, pkPlace, i1, i2) {}
    // src: GUESS (confidence: low)
    virtual ~Options_0056fb40() {}
};
// src: GUESS (confidence: low)
class Listener_0056fb40
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    __forceinline Listener_0056fb40() : m_iA(0) {}
    int m_iA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LightListener_0056fb40 : public Listener_0056fb40
{
public:
    // src: GUESS (confidence: low)
    __forceinline LightListener_0056fb40() : m_iB(0), m_iC(0) {}
    virtual void V00();
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
class LightSet_0056ca10;
// src: GUESS (confidence: low)
class Renderer_0056fb40
{
public:
    // src: GUESS (confidence: low) [0x0056d900]
    Renderer_0056fb40();
    // src: GUESS (confidence: low) [0x0056fab0]
    bool Begin(int iContext, void* pvItems, int iMode);
    char m_ac0000[0x13c4];
    LightSet_0056ca10* m_pkLights;  // src: GUESS (confidence: low)
    char m_ac13c8[0x58];
};
// src: GUESS (confidence: low)
class Loader_0056fb40
{
public:
    // src: GUESS (confidence: low)
    __forceinline Loader_0056fb40() : m_iContext(0), m_iCount(0), m_iMax(64) { m_piItems = m_aiStore; }
    // src: GUESS (confidence: low) [0x0056e870]
    ~Loader_0056fb40();
    // src: GUESS (confidence: low) [0x0056dd60]
    void Init(LightSet_0056ca10* pkLights, Listener_0056fb40* pkListener, int iMode);
    // src: GUESS (confidence: low) [0x00571c60]
    bool Load(const char* szFile, int iMode, Pointer_0056fb40<OptionsBase_0056fb40> kOptions);
    int m_iContext;  // src: GUESS (confidence: low)
    Renderer_0056fb40 m_kRenderer;  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iMax;  // src: GUESS (confidence: low)
    int m_aiStore[64];  // src: GUESS (confidence: low)
    bool m_bResized;  // src: GUESS (confidence: low)
};
struct Matrices_0056fb40;
struct Nodes_0056fb40;
// src: GUESS (confidence: low)
class Pose_004f4440
{
public:
    // src: GUESS (confidence: low)
    __forceinline Pose_004f4440() {}
    // src: GUESS (confidence: low) [0x0056e8e0]
    void Create(LightSet_0056ca10* pkLights, void* pvCopy, int iKind, int iPlace, int iOrder);
    // src: GUESS (confidence: low) [0x004f4440]
    void Mix(int iKind, Nodes_0056fb40* pkNodes, void* pvMatrices);
};
// src: GUESS (confidence: low)
struct Node_0056fb40
{
    char m_ac00[0x9c];
    unsigned short m_usRecord;  // src: GUESS (confidence: low)
    char m_ac9e[0x12];
};
// src: GUESS (confidence: low)
struct NodeIter_0043e7d0
{
    // src: GUESS (confidence: low)
    __forceinline NodeIter_0043e7d0(const Nodes_0056fb40* pkNodes, int iNode) : m_pkNodes(pkNodes), m_iNode(iNode) {}
    // src: GUESS (confidence: low) [0x004dadf0]
    __declspec(noalias) int FindNext();
    // src: GUESS (confidence: low)
    __forceinline void Advance()
    {
        if (m_iNode != 0xfffffff)
            m_iNode = FindNext();
    }
    // src: GUESS (confidence: low)
    __forceinline int Next()
    {
        if (m_iNode != 0xfffffff)
            m_iNode = FindNext();
        return m_iNode;
    }
    const Nodes_0056fb40* m_pkNodes;  // src: GUESS (confidence: low)
    int m_iNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Nodes_0056fb40
{
    // src: GUESS (confidence: low)
    __forceinline NodeIter_0043e7d0 Begin() const { return NodeIter_0043e7d0(this, m_iFirst); }
    int m_ai00[2];
    Node_0056fb40* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[4];
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_ai20[2];
};
// src: GUESS (confidence: low)
struct Record_0056c210
{
    int m_ai00[2];
    Node_0056fb40* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RecordSet_0056c210
{
public:
    // src: GUESS (confidence: low) [0x0056c210]
    Record_0056c210* FindRecord(int iRecord) const;
};
// src: GUESS (confidence: low)
struct Instance_0056fb40
{
    char m_ac00[0xd8];
    LightSet_0056ca10* m_pkLights;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LightSet_0056ca10
{
public:
    // src: GUESS (confidence: low) [0x0056fb40]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x0056ca10]
    void WeighLights();
    char m_ac000[0x80];
    int m_i080;  // src: GUESS (confidence: low)
    Instance_0056fb40* m_pkInstance;  // src: GUESS (confidence: low)
    int m_ai088[2];
    Nodes_0056fb40 m_kNodes;  // +0x90, src: GUESS (confidence: low)
    char m_ac0b8[0x2c];
    int m_iCountA;  // +0xe4, src: GUESS (confidence: low)
    char m_ac0e8[0x1ac];
    int m_iCountB;  // +0x294, src: GUESS (confidence: low)
    char m_ac298[0xec];
    int m_iCountC;  // +0x384, src: GUESS (confidence: low)
};
bool LightSet_0056ca10::Load(const char* szFile)
{
    Loader_0056fb40 kLoader;
    LightListener_0056fb40 kListener;
    kLoader.Init(this, &kListener, 0);
    kLoader.m_kRenderer.m_pkLights = this;
    Place_0056fb40 kPlace;
    Options_0056fb40 kOptions(1.0f, &kPlace, 1, 0);
    kPlace.AddRef();
    Pointer_0056fb40<OptionsBase_0056fb40> kPointer(&kOptions);
    kOptions.AddRef();
    if (!kLoader.Load(szFile, 1, kPointer))
    {
        Message_0056fb40 kMessage;
        g_kReports_0056fb40.Notify(Format_0056fb40(&kMessage, 1,
                                                   "Problems loading leader light info from: '%s'.  Builder's AddAsset() call failed.", szFile));
        kMessage.Release();
        return false;
    }
    if (!kLoader.m_kRenderer.Begin(kLoader.m_iContext, kLoader.m_piItems, 0))
    {
        Message_0056fb40 kMessage;
        g_kReports_0056fb40.Notify(Format_0056fb40(&kMessage, 1,
                                                   "Problems loading leader light info from: '%s'.  Builder's Build() call failed.", szFile));
        kMessage.Release();
        return false;
    }
    if (m_iCountA == 0 && m_iCountB == 0 && m_iCountC == 0)
    {
        Message_0056fb40 kMessage;
        g_kReports_0056fb40.Notify(Format_0056fb40(&kMessage, 1,
                                                   "Light rig contained no lights.  This may be an export problem!"));
        kMessage.ReleaseWithCall();
        return false;
    }
    Pose_004f4440 kPose;
    kPose.Create(this, &m_i080, 0x10, -1, 0);
    m_pkInstance->m_pkLights = this;
    for (NodeIter_0043e7d0 kIter = m_kNodes.Begin(); kIter.m_iNode != 0xfffffff; kIter.Advance())
    {
        unsigned short us = m_kNodes.m_pkNodes[kIter.m_iNode].m_usRecord;
        if (us != 0xffff)
            ((RecordSet_0056c210*)this)->FindRecord(us)->m_pkNode = &m_kNodes.m_pkNodes[kIter.m_iNode];
    }
    char acMatrices[0x200];
    kPose.Mix(0, &m_kNodes, acMatrices);
    WeighLights();
    return true;
}
