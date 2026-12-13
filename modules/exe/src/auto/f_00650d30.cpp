// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_00650d30
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_00650d30();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_00650d30
{
    explicit TypeInfo_00650d30(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_00650d30 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_00650d30
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_00650d30(TypeInfo_00650d30* info);

    TypeInfo_00650d30* m_info;
};

// src: GUESS (confidence: low) [0x00650d30]
TypeHandle_00650d30& GetType_FIFiniteStateMachineTime()
{
    static TypeInfo_00650d30 s_info("FIFiniteStateMachineTime");
    static TypeHandle_00650d30 s_handle(&s_info);
    return s_handle;
}
