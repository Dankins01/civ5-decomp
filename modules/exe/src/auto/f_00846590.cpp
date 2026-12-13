// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_00846590
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_00846590();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_00846590
{
    explicit TypeInfo_00846590(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_00846590 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_00846590
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_00846590(TypeInfo_00846590* info);

    TypeInfo_00846590* m_info;
};

// src: GUESS (confidence: low) [0x00846590]
TypeHandle_00846590& GetType_FGrannyStateMachine()
{
    static TypeInfo_00846590 s_info("FGrannyStateMachine");
    static TypeHandle_00846590 s_handle(&s_info);
    return s_handle;
}
