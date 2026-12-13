// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_0085a3b0
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_0085a3b0();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_0085a3b0
{
    explicit TypeInfo_0085a3b0(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_0085a3b0 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_0085a3b0
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_0085a3b0(TypeInfo_0085a3b0* info);

    TypeInfo_0085a3b0* m_info;
};

// src: GUESS (confidence: low) [0x0085a3b0]
TypeHandle_0085a3b0& GetType_FIFiniteStateMachineState()
{
    static TypeInfo_0085a3b0 s_info("FIFiniteStateMachineState");
    static TypeHandle_0085a3b0 s_handle(&s_info);
    return s_handle;
}
