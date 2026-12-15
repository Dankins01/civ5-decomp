// c5d-cflags: -/EHsc
// Resolves a source to a value: the owner's own value for a kind-1 source (flag 1), else, if the source
// is valid for the two arguments, the first non-negative value found through its three ids, each only
// when its flag (2, 4, 8) is set. -1 when none is found.

// src: GUESS (confidence: low)
class Source_00786d90
{
public:
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetKind();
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetThirdId();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSecondId();
    virtual void __stdcall v1e();
    virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetFirstId();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    virtual void __stdcall v27();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsValidFor(int iA, int iB);
};

// src: GUESS (confidence: low)
class FirstObject_00786d90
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue();
};

// src: GUESS (confidence: low)
class SecondObject_00786d90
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue();
};

// src: GUESS (confidence: low)
class ThirdObject_00786d90
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue();
};

// src: GUESS (confidence: low)
class HandleObject_00786d90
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
    // src: GUESS (confidence: low)
    virtual SecondObject_00786d90* __stdcall GetSecond(int iId);
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    // src: GUESS (confidence: low)
    virtual FirstObject_00786d90* __stdcall GetFirst(int iId);
    virtual void __stdcall v35();
    virtual void __stdcall v36();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    virtual void __stdcall v39();
    virtual void __stdcall v3a();
    virtual void __stdcall v3b();
    virtual void __stdcall v3c();
    virtual void __stdcall v3d();
    // src: GUESS (confidence: low)
    virtual ThirdObject_00786d90* __stdcall GetThird(int iId);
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
    HandleObject_00786d90* operator->() const { return m_object; }

    // src: GUESS (confidence: low)
    HandleObject_00786d90* m_object;
};

// src: GUESS (confidence: low) [0x0066a390]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low)
class Resolver_00786d90
{
public:
    // src: GUESS (confidence: low) [0x00786d90]
    int Resolve(Source_00786d90* pSource, int iFlags, int iA, int iB);

    char m_pad000[0x910];
    // src: GUESS (confidence: low)
    int m_iOwnValue;    // +0x910
};

int Resolver_00786d90::Resolve(Source_00786d90* pSource, int iFlags, int iA, int iB)
{
    int iResult = -1;
    if (pSource->GetKind() == 1 && (iFlags & 1))
        iResult = m_iOwnValue;
    else if (pSource->IsValidFor(iA, iB))
    {
        int iId = pSource->GetFirstId();
        if (iId != -1 && (iFlags & 2))
        {
            FirstObject_00786d90* pFirst = MakeHandle_0066a390()->GetFirst(iId);
            if (pFirst)
            {
                iResult = pFirst->GetValue();
                if (iResult >= 0)
                {
                    pFirst->Release();
                    return iResult;
                }
                pFirst->Release();
            }
        }
        iId = pSource->GetSecondId();
        if (iId != -1 && (iFlags & 4))
        {
            SecondObject_00786d90* pSecond = MakeHandle_0066a390()->GetSecond(iId);
            if (pSecond)
            {
                iResult = pSecond->GetValue();
                if (iResult >= 0)
                {
                    pSecond->Release();
                    return iResult;
                }
                pSecond->Release();
            }
        }
        iId = pSource->GetThirdId();
        if (iId != -1 && (iFlags & 8))
        {
            ThirdObject_00786d90* pThird = MakeHandle_0066a390()->GetThird(iId);
            if (pThird)
            {
                iResult = pThird->GetValue();
                if (iResult >= 0)
                {
                    pThird->Release();
                    return iResult;
                }
                pThird->Release();
            }
        }
    }
    return iResult;
}
