// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_0085a340
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_0085a340();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_0085a340
{
    explicit TypeInfo_0085a340(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_0085a340 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_0085a340
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_0085a340(TypeInfo_0085a340* info);

    TypeInfo_0085a340* m_info;
};

// src: GUESS (confidence: low) [0x0085a340]
TypeHandle_0085a340& GetType_FILogFileProvider()
{
    static TypeInfo_0085a340 s_info("FILogFileProvider");
    static TypeHandle_0085a340 s_handle(&s_info);
    return s_handle;
}
