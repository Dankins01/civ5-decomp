// A COM object the owner hands out with a reference.
// src: GUESS (confidence: low)
class ComObject_00666560
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20();
    // src: GUESS (confidence: low)
    virtual void __stdcall v24();
    // src: GUESS (confidence: low)
    virtual void __stdcall v28();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v30();
    // src: GUESS (confidence: low)
    virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual void __stdcall v38();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v40();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOtherValue();
};

// src: GUESS (confidence: low)
class Owner_00666560
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual ComObject_00666560* GetFallback();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v1c();
    // src: GUESS (confidence: low)
    virtual void v20();
    // src: GUESS (confidence: low)
    virtual void v24();
    // src: GUESS (confidence: low)
    virtual void v28();
    // src: GUESS (confidence: low)
    virtual void v2c();
    // src: GUESS (confidence: low)
    virtual void v30();
    // src: GUESS (confidence: low)
    virtual void v34();
    // src: GUESS (confidence: low)
    virtual void v38();
    // src: GUESS (confidence: low)
    virtual void v3c();
    // src: GUESS (confidence: low)
    virtual void v40();
    // src: GUESS (confidence: low)
    virtual void v44();
    // src: GUESS (confidence: low)
    virtual void v48();
    // src: GUESS (confidence: low)
    virtual void v4c();
    // src: GUESS (confidence: low)
    virtual void v50();
    // src: GUESS (confidence: low)
    virtual void v54();
    // src: GUESS (confidence: low)
    virtual void v58();
    // src: GUESS (confidence: low)
    virtual void v5c();
    // src: GUESS (confidence: low)
    virtual void v60();
    // src: GUESS (confidence: low)
    virtual void v64();
    // src: GUESS (confidence: low)
    virtual void v68();
    // src: GUESS (confidence: low)
    virtual void v6c();
    // src: GUESS (confidence: low)
    virtual void v70();
    // src: GUESS (confidence: low)
    virtual void v74();
    // src: GUESS (confidence: low)
    virtual void v78();
    // src: GUESS (confidence: low)
    virtual void v7c();
    // src: GUESS (confidence: low)
    virtual ComObject_00666560* GetPreferred();
    // src: GUESS (confidence: low) [0x00666560]
    int GetValue();
};

// Reads the value from the preferred object, or from the fallback when there is none.
int Owner_00666560::GetValue()
{
    ComObject_00666560* pPreferred = GetPreferred();
    if (pPreferred)
    {
        int iValue = pPreferred->GetValue();
        pPreferred->Release();
        return iValue;
    }
    ComObject_00666560* pFallback = GetFallback();
    if (pFallback)
    {
        int iValue = pFallback->GetOtherValue();
        pFallback->Release();
        return iValue;
    }
    return 0;
}
