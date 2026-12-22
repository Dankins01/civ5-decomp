// c5d-cflags: -/EHsc -/GL
// Passes a loaded resource to the steps the flags ask for, and gives its memory back if nobody keeps it.

// src: GUESS (confidence: low) [0x0091f980]
void FreeMemory_0091f980(void* p, int iTag);

// src: GUESS (confidence: low)
class Resource_00853690
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_00853690();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;    // +0x04, src: GUESS (confidence: low)
    void* m_pData;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourceRef_00853690
{
public:
    // src: GUESS (confidence: low)
    __forceinline ResourceRef_00853690(const ResourceRef_00853690& kOther) : m_p(kOther.m_p)
    {
        if (kOther.m_p)
            kOther.m_p->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~ResourceRef_00853690()
    {
        if (m_p)
            m_p->Release();
    }
    Resource_00853690* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Request_00853690
{
    int m_i00;        // src: GUESS (confidence: low)
    int m_ai04[14];
    int m_iKeep;      // +0x3c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_00853690
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    // src: GUESS (confidence: low)
    virtual void Prepare(Request_00853690* pRequest, ResourceRef_00853690 kResource, int iSize, int iFlags);
    // src: GUESS (confidence: low)
    virtual void Finish(Request_00853690* pRequest, ResourceRef_00853690 kResource, int iSize, int iFlags);
    // src: GUESS (confidence: low) [0x00853690]
    void OnLoaded(Request_00853690* pRequest, ResourceRef_00853690 kResource, int iSize, int iFlags);
};

void Loader_00853690::OnLoaded(Request_00853690* pRequest, ResourceRef_00853690 kResource, int iSize, int iFlags)
{
    if (iFlags & 2)
        Prepare(pRequest, kResource, iSize, iFlags);
    if (iFlags & 8)
        Finish(pRequest, kResource, iSize, iFlags);
    pRequest->m_i00 = 0;
    if (pRequest->m_iKeep == 0)
        FreeMemory_0091f980(kResource.m_p->m_pData, 6);
}
