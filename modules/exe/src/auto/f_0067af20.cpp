// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string
// Asks the engine to fill a name for the given object (from this object's string and id); when
// it does, has the object report two values and hands them on with the name.
#include <string>
#include <string.h>

// The object the engine is asked about.
// src: GUESS (confidence: low)
class Object_0067af20
{
public:
    virtual void __stdcall v00();
    virtual void __stdcall v01();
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
    virtual void __stdcall GetValues(int* piFirst, int* piSecond);    // slot 0x0f
};

// The engine object MakeHandle_007c7880 returns (as in f_007c7880.cpp), with the slot used here.
// src: GUESS (confidence: low)
class Object_007c7880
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall FillName(Object_0067af20* pObject, const char* szText, int iId, char* szBuffer, int iSize);    // slot 0x5c
};

// Owns one reference to an object.
// src: GUESS (confidence: low)
struct Handle_007c7880
{
    // src: GUESS (confidence: low)
    Object_007c7880* m_pObject;

    ~Handle_007c7880()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    Object_007c7880* operator->() const { return m_pObject; }
};

// src: GUESS (confidence: low) [0x006c7ea0]
Handle_007c7880 MakeHandle_007c7880();

// src: GUESS (confidence: low)
class Requester_0067af20
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    // src: GUESS (confidence: low) [0x0067af20]
    virtual void Request(Object_0067af20* pObject);
    // src: GUESS (confidence: low)
    virtual void OnName(int iFirst, int iSecond, const char* szName);

    // src: GUESS (confidence: low)
    int m_iId;              // +0x04
    int m_ai08[2];
    // src: GUESS (confidence: low)
    std::string m_strText;  // +0x10
};

void Requester_0067af20::Request(Object_0067af20* pObject)
{
    char szName[0x40] = {0};
    if (MakeHandle_007c7880()->FillName(pObject, m_strText.c_str(), m_iId, szName, 0x40))
    {
        int iFirst;
        int iSecond;
        pObject->GetValues(&iFirst, &iSecond);
        OnName(iFirst, iSecond, szName);
    }
}
