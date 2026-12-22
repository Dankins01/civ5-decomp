// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Control_006b2210 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void Release();
};
// src: GUESS (confidence: low)
class LuaRef_006b2210 {
public:
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_006b2210();
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_006b2210 {
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    virtual ~Base_006b2210();
private:
    int m_ai4[45];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Widget_006b2210 : public Base_006b2210 {
public:
    // src: GUESS (confidence: low) [0x006b2210]
    virtual ~Widget_006b2210();
private:
    LuaRef_006b2210 m_kFirst;  // src: GUESS (confidence: low)
    LuaRef_006b2210 m_kSecond;  // src: GUESS (confidence: low)
    Control_006b2210* m_pkFirst;  // src: GUESS (confidence: low)
    Control_006b2210* m_pkSecond;  // src: GUESS (confidence: low)
    Control_006b2210* m_pkThird;  // src: GUESS (confidence: low)
};

Widget_006b2210::~Widget_006b2210()
{
    if (m_pkFirst)
        m_pkFirst->Release();
    if (m_pkSecond)
        m_pkSecond->Release();
    if (m_pkThird)
        m_pkThird->Release();
}
