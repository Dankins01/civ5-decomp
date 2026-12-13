// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_00866a00
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_00866a00();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_00866a00
{
    explicit TypeInfo_00866a00(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_00866a00 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_00866a00
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_00866a00(TypeInfo_00866a00* info);

    TypeInfo_00866a00* m_info;
};

// src: GUESS (confidence: low) [0x00866a00]
TypeHandle_00866a00& GetType_FFiniteStateMachineReference()
{
    static TypeInfo_00866a00 s_info("FFiniteStateMachineReference");
    static TypeHandle_00866a00 s_handle(&s_info);
    return s_handle;
}
