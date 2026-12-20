// c5d-cflags: -/EHsc
// Asks an object of the game about two values.
// src: GUESS (confidence: low)
class Object_00666970
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();  // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    virtual void __stdcall v04();  // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    virtual void __stdcall v06();  // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    virtual void __stdcall v08();  // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    virtual void __stdcall v0a();  // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();  // src: GUESS (confidence: low)
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();  // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
    virtual void __stdcall v10();  // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    virtual void __stdcall v12();  // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    virtual void __stdcall v14();  // src: GUESS (confidence: low)
    virtual void __stdcall v15();
    virtual void __stdcall v16();  // src: GUESS (confidence: low)
    virtual void __stdcall v17();
    virtual void __stdcall v18();  // src: GUESS (confidence: low)
    virtual void __stdcall v19();
    virtual void __stdcall v1a();  // src: GUESS (confidence: low)
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();  // src: GUESS (confidence: low)
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();  // src: GUESS (confidence: low)
    virtual void __stdcall v1f();
    virtual void __stdcall v20();  // src: GUESS (confidence: low)
    virtual void __stdcall v21();
    virtual void __stdcall v22();  // src: GUESS (confidence: low)
    virtual void __stdcall v23();
    virtual void __stdcall v24();  // src: GUESS (confidence: low)
    virtual void __stdcall v25();
    virtual void __stdcall v26();  // src: GUESS (confidence: low)
    virtual void __stdcall v27();
    virtual void __stdcall v28();  // src: GUESS (confidence: low)
    virtual void __stdcall v29();
    virtual void __stdcall v2a();  // src: GUESS (confidence: low)
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();  // src: GUESS (confidence: low)
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();  // src: GUESS (confidence: low)
    virtual void __stdcall v2f();
    virtual void __stdcall v30();  // src: GUESS (confidence: low)
    virtual void __stdcall v31();
    virtual void __stdcall v32();  // src: GUESS (confidence: low)
    virtual void __stdcall v33();
    virtual void __stdcall v34();  // src: GUESS (confidence: low)
    virtual void __stdcall v35();
    virtual void __stdcall v36();  // src: GUESS (confidence: low)
    virtual void __stdcall v37();
    virtual void __stdcall v38();  // src: GUESS (confidence: low)
    virtual void __stdcall v39();
    virtual void __stdcall v3a();  // src: GUESS (confidence: low)
    virtual void __stdcall v3b();
    virtual void __stdcall v3c();  // src: GUESS (confidence: low)
    virtual void __stdcall v3d();
    virtual void __stdcall v3e();  // src: GUESS (confidence: low)
    virtual void __stdcall v3f();
    virtual void __stdcall v40();  // src: GUESS (confidence: low)
    virtual void __stdcall v41();
    virtual void __stdcall v42();  // src: GUESS (confidence: low)
    virtual void __stdcall v43();
    virtual void __stdcall v44();  // src: GUESS (confidence: low)
    virtual void __stdcall v45();
    virtual void __stdcall v46();  // src: GUESS (confidence: low)
    virtual void __stdcall v47();
    virtual void __stdcall v48();  // src: GUESS (confidence: low)
    virtual void __stdcall v49();
    virtual void __stdcall v4a();  // src: GUESS (confidence: low)
    virtual void __stdcall v4b();
    virtual void __stdcall v4c();  // src: GUESS (confidence: low)
    virtual void __stdcall v4d();
    virtual void __stdcall v4e();  // src: GUESS (confidence: low)
    virtual void __stdcall v4f();
    // src: GUESS (confidence: low)
    virtual bool __stdcall Query(int iA, int iB);
};

// Owns one reference to an object.
// src: GUESS (confidence: low)
struct Handle_00666970
{
    // src: GUESS (confidence: low)
    Object_00666970* m_pObject;

    ~Handle_00666970()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    Object_00666970* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Object_00666970* Detach()
    {
        Object_00666970* pObject = m_pObject;
        m_pObject = 0;  // src: GUESS (confidence: low)
        return pObject;
    }
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_00666970 CreateHandle_00666970();

// src: GUESS (confidence: low)
struct Host_00666970
{
    // src: GUESS (confidence: low) [0x00666970]
    bool Query(int iA, int iB);
};

bool Host_00666970::Query(int iA, int iB)
{
    return CreateHandle_00666970()->Query(iA, iB);
}
