// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_0064c9b0
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_0064c9b0();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_0064c9b0
{
    explicit TypeInfo_0064c9b0(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_0064c9b0 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_0064c9b0
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_0064c9b0(TypeInfo_0064c9b0* info);

    TypeInfo_0064c9b0* m_info;
};

// src: GUESS (confidence: low) [0x0064c9b0]
TypeHandle_0064c9b0& GetType_FTimedTriggerStopSound()
{
    static TypeInfo_0064c9b0 s_info("FTimedTriggerStopSound");
    static TypeHandle_0064c9b0 s_handle(&s_info);
    return s_handle;
}
