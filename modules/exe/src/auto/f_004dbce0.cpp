// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_004dbce0
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_004dbce0();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_004dbce0
{
    explicit TypeInfo_004dbce0(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_004dbce0 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_004dbce0
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_004dbce0(TypeInfo_004dbce0* info);

    TypeInfo_004dbce0* m_info;
};

// src: GUESS (confidence: low) [0x004dbce0]
TypeHandle_004dbce0& GetType_FTimedTriggerSound()
{
    static TypeInfo_004dbce0 s_info("FTimedTriggerSound");
    static TypeHandle_004dbce0 s_handle(&s_info);
    return s_handle;
}
