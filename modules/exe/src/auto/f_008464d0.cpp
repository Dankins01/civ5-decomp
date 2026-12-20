// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_008464d0
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_008464d0();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_008464d0
{
    explicit TypeInfo_008464d0(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_008464d0 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_008464d0
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_008464d0(TypeInfo_008464d0* info);

    TypeInfo_008464d0* m_info;
};

// src: GUESS (confidence: low) [0x008464d0]
TypeHandle_008464d0& GetType_FIFSMStateMachine()
{
    static TypeInfo_008464d0 s_info("FIFSMStateMachine");
    static TypeHandle_008464d0 s_handle(&s_info);
    return s_handle;
}
