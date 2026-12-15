// c5d-cflags: -/EHsc +/GS-
// Posts trace records for the owner's target: record 2 when the owner is inactive or has no target,
// otherwise record 0 and then, for each item the target can see (its own, or on a plot the target
// reports as visible), a record 1 with the item's plot.

// The payload of f_00668e70.cpp.
// src: GUESS (confidence: low)
struct TracePayload_00668e70
{
    int m_00;
    int m_04;
    int m_08;

    TracePayload_00668e70() { m_08 = 0; m_04 = 0; }
};

// The ring of f_00668e70.cpp, which allocates the payloads.
// src: GUESS (confidence: low)
struct TraceRing_00668e70
{
    // src: GUESS (confidence: low)
    struct Bank
    {
        long m_offset;
        char m_pad[0x7c];
        char m_data[0x400000];
    } m_banks[2];
    int m_active;

    TracePayload_00668e70* AllocatePayload();
};

// One element of the per-handler ring array (0x800180 bytes, as in f_004972f0.cpp).
// src: GUESS (confidence: low)
struct TraceRing_00668db0 : TraceRing_00668e70
{
    char m_pad800104[0x7c];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low)
class Item_0066aa40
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
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPlot(int* piX, int* piY);
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
};

// src: GUESS (confidence: low)
class Target_0066aa40
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPlotVisible(int iX, int iY, bool bFlag);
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
    // src: GUESS (confidence: low)
    virtual Item_0066aa40* __stdcall GetItem(int iIndex);
};

// src: GUESS (confidence: low)
class HandleObject_0066aa40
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetItemCount();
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
    HandleObject_0066aa40* operator->() const { return m_object; }

    // src: GUESS (confidence: low)
    HandleObject_0066aa40* m_object;
};

// src: GUESS (confidence: low) [0x0066a390]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low)
class TraceSource_0066aa40
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    // src: GUESS (confidence: low)
    virtual Target_0066aa40* GetTarget();

    // src: GUESS (confidence: low) [0x0066aa40]
    void PostVisibleItems();

    char m_pad004[0x1bc - 0x4];
    // src: GUESS (confidence: low)
    bool m_bActive;                     // +0x1bc
};

void TraceSource_0066aa40::PostVisibleItems()
{
    Target_0066aa40* pTarget = GetTarget();
    if (m_bActive && pTarget)
    {
        g_traceRings_00668db0[g_currentHandler_00668db0].AllocatePayload()->m_00 = 0;
        const int iCount = MakeHandle_0066a390()->GetItemCount();
        for (int i = 0; i < iCount; ++i)
        {
            Item_0066aa40* pItem = pTarget->GetItem(i);
            if (pItem)
            {
                int iY;
                int iX;
                pItem->GetPlot(&iX, &iY);
                if (pItem->GetOwner() == pTarget->GetId() || pTarget->IsPlotVisible(iX, iY, true))
                {
                    TracePayload_00668e70* pPayload = g_traceRings_00668db0[g_currentHandler_00668db0].AllocatePayload();
                    pPayload->m_00 = 1;
                    const int iCopyY = iY;
                    pPayload->m_04 = iX;
                    pPayload->m_08 = iCopyY;
                }
                pItem->Release();
            }
        }
    }
    else
    {
        g_traceRings_00668db0[g_currentHandler_00668db0].AllocatePayload()->m_00 = 2;
    }
    if (pTarget)
        pTarget->Release();
}
