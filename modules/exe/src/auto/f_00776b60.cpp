// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Refreshes the heap counters that Lua GetHeapMemoryUsage (f_00776400.cpp) reports: walks the
// engine's memory heap under its lock, summing the used blocks and the regions.
#include <windows.h>

// src: GUESS (confidence: low) [0x02c62f0c]
extern unsigned long g_uHeapCurrentAllocatedBytes_02c62f0c;
// src: GUESS (confidence: low) [0x02c62f10]
extern unsigned long g_uHeapCurrentReservedBytes_02c62f10;
// src: GUESS (confidence: low) [0x02c62f14]
extern unsigned long g_uHeapCurrentOverheadBytes_02c62f14;
// src: GUESS (confidence: low) [0x02c62f18]
extern unsigned long g_uHeapCurrentUncommittedBytes_02c62f18;
// src: GUESS (confidence: low) [0x02c62f1c]
extern unsigned long g_uHeapNumRegions_02c62f1c;

// src: GUESS (confidence: low)
struct InterfaceId_00776b60
{
    unsigned int m_data[4];
};

// src: GUESS (confidence: low) [0x0099f9b8]
extern const InterfaceId_00776b60 g_kMemoryInterfaceId_00776b60;

// src: GUESS (confidence: low)
class MemoryInterface_00776b60
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    virtual void __stdcall v27();
    virtual void __stdcall v28();
    virtual void __stdcall v29();
    virtual void __stdcall v2a();
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    virtual void __stdcall v36();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    virtual void __stdcall v39();
    virtual void __stdcall v3a();
    virtual void __stdcall v3b();
    virtual void __stdcall v3c();
    virtual void __stdcall v3d();
    virtual void __stdcall v3e();
    virtual void __stdcall v3f();
    virtual void __stdcall v40();
    virtual void __stdcall v41();
    virtual void __stdcall v42();
    virtual void __stdcall v43();
    virtual void __stdcall v44();
    virtual void __stdcall v45();
    virtual void __stdcall v46();
    virtual void __stdcall v47();
    virtual void __stdcall v48();
    virtual void __stdcall v49();
    virtual void __stdcall v4a();
    virtual void __stdcall v4b();
    virtual void __stdcall v4c();
    virtual void __stdcall v4d();
    virtual void __stdcall v4e();
    virtual void __stdcall v4f();
    virtual void __stdcall v50();
    virtual void __stdcall v51();
    virtual void __stdcall v52();
    virtual void __stdcall v53();
    virtual void __stdcall v54();
    virtual void __stdcall v55();
    virtual void __stdcall v56();
    virtual void __stdcall v57();
    virtual void __stdcall v58();
    virtual void __stdcall v59();
    virtual void __stdcall v5a();
    virtual void __stdcall v5b();
    virtual void __stdcall v5c();
    virtual void __stdcall v5d();
    virtual void __stdcall v5e();
    virtual void __stdcall v5f();
    virtual void __stdcall v60();
    virtual void __stdcall v61();
    virtual void __stdcall v62();
    virtual void __stdcall v63();
    virtual void __stdcall v64();
    virtual void __stdcall v65();
    virtual void __stdcall v66();
    virtual void __stdcall v67();
    virtual void __stdcall v68();
    virtual void __stdcall v69();
    virtual void __stdcall v6a();
    virtual void __stdcall v6b();
    virtual void __stdcall v6c();
    virtual void __stdcall v6d();
    virtual void __stdcall v6e();
    virtual void __stdcall v6f();
    virtual void __stdcall v70();
    virtual void __stdcall v71();
    virtual void __stdcall v72();
    virtual void __stdcall v73();
    virtual void __stdcall v74();
    virtual void __stdcall v75();
    virtual void __stdcall v76();
    virtual void __stdcall v77();
    virtual void __stdcall v78();
    virtual void __stdcall v79();
    virtual void __stdcall v7a();
    virtual void __stdcall v7b();
    virtual void __stdcall v7c();
    virtual void __stdcall v7d();
    virtual void __stdcall v7e();
    virtual void __stdcall v7f();
    virtual void __stdcall v80();
    virtual void __stdcall v81();
    virtual void __stdcall v82();
    virtual void __stdcall v83();
    virtual void __stdcall v84();
    virtual void __stdcall v85();
    virtual void __stdcall v86();
    virtual void __stdcall v87();
    virtual void __stdcall v88();
    virtual void __stdcall v89();
    virtual void __stdcall v8a();
    virtual void __stdcall v8b();
    virtual void __stdcall v8c();
    virtual void __stdcall v8d();
    // src: GUESS (confidence: low)
    virtual HANDLE __stdcall GetHeap();
};

// src: GUESS (confidence: low)
class HandleObject_00776b60
{
public:
    // src: GUESS (confidence: low)
    virtual MemoryInterface_00776b60* __stdcall Query(InterfaceId_00776b60 kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};

// The handle MakeHandle_0066a390 returns, as seen by a caller (as in f_0075ca10.cpp).
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& other);
    ~OwnedUnkHandle_0066a390()
    {
        if (m_object)
            m_object->Release();
    }
    HandleObject_00776b60* Detach()
    {
        HandleObject_00776b60* p = m_object;
        m_object = 0;
        return p;
    }

    // src: GUESS (confidence: low)
    HandleObject_00776b60* m_object;
};

// src: GUESS (confidence: low) [0x0066a390]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low) [0x00776b60]
int UpdateHeapStats_00776b60()
{
    g_uHeapNumRegions_02c62f1c = 0;
    g_uHeapCurrentAllocatedBytes_02c62f0c = 0;
    g_uHeapCurrentOverheadBytes_02c62f14 = 0;
    g_uHeapCurrentReservedBytes_02c62f10 = 0;
    g_uHeapCurrentUncommittedBytes_02c62f18 = 0;

    HandleObject_00776b60* pOwner = MakeHandle_0066a390().Detach();
    MemoryInterface_00776b60* pMemory = pOwner->Query(g_kMemoryInterfaceId_00776b60);
    if (!pMemory)
    {
        pOwner->Release();
        return 0;
    }
    HANDLE hHeap = pMemory->GetHeap();
    if (!HeapLock(hHeap))
    {
        pMemory->Release();
        pOwner->Release();
        return 0;
    }
    PROCESS_HEAP_ENTRY kEntry;
    kEntry.lpData = NULL;
    while (HeapWalk(hHeap, &kEntry))
    {
        if (kEntry.wFlags & PROCESS_HEAP_ENTRY_BUSY)
        {
            g_uHeapCurrentAllocatedBytes_02c62f0c += kEntry.cbData;
            g_uHeapCurrentOverheadBytes_02c62f14 += kEntry.cbOverhead;
        }
        else if (kEntry.wFlags & PROCESS_HEAP_REGION)
        {
            ++g_uHeapNumRegions_02c62f1c;
            g_uHeapCurrentReservedBytes_02c62f10 += kEntry.Region.dwCommittedSize;
            g_uHeapCurrentUncommittedBytes_02c62f18 += kEntry.Region.dwUnCommittedSize;
            g_uHeapCurrentOverheadBytes_02c62f14 += kEntry.cbOverhead;
        }
    }
    HeapUnlock(hHeap);
    pMemory->Release();
    pOwner->Release();
    return 0;
}
