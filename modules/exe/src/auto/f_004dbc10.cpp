// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_004dbc10
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_004dbc10();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_004dbc10
{
    explicit TypeInfo_004dbc10(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_004dbc10 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_004dbc10
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_004dbc10(TypeInfo_004dbc10* info);

    TypeInfo_004dbc10* m_info;
};

// src: GUESS (confidence: low) [0x004dbc10]
TypeHandle_004dbc10& GetType_FTimedTriggerEffect()
{
    static TypeInfo_004dbc10 s_info("FTimedTriggerEffect");
    static TypeHandle_004dbc10 s_handle(&s_info);
    return s_handle;
}
