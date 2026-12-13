// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_00650da0
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_00650da0();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_00650da0
{
    explicit TypeInfo_00650da0(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_00650da0 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_00650da0
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_00650da0(TypeInfo_00650da0* info);

    TypeInfo_00650da0* m_info;
};

// src: GUESS (confidence: low) [0x00650da0]
TypeHandle_00650da0& GetType_FGrannyStateMachineInstance()
{
    static TypeInfo_00650da0 s_info("FGrannyStateMachineInstance");
    static TypeHandle_00650da0 s_handle(&s_info);
    return s_handle;
}
