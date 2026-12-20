// c5d-cflags: -/EHsc
// Destructor of an event: passes its value on to the engine.
// src: GUESS (confidence: low)
class Object_007c5d80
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
    // src: GUESS (confidence: low)
    virtual void __stdcall Accept(int iValue);
};

// Owns one reference to an object.
// src: GUESS (confidence: low)
struct Handle_007c5d80
{
    // src: GUESS (confidence: low)
    Object_007c5d80* m_pObject;

    ~Handle_007c5d80()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    Object_007c5d80* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Object_007c5d80* Detach()
    {
        Object_007c5d80* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
};

// src: GUESS (confidence: low) [0x006c7ea0]
Handle_007c5d80 MakeHandle_007c5d80();

// src: GUESS (confidence: low) [0x00b859ac]
class Base_007c5d80
{
public:
    virtual ~Base_007c5d80() {}
};

// src: GUESS (confidence: low)
class Event_007c5d80 : public Base_007c5d80
{
public:
    // src: GUESS (confidence: low) [0x007c5d80]
    virtual ~Event_007c5d80();

    char m_pad04[0x2c];
    // src: GUESS (confidence: low)
    int m_iValue;
};

Event_007c5d80::~Event_007c5d80()
{
    MakeHandle_007c5d80()->Accept(m_iValue);
}
