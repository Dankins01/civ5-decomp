// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_0064cc70
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_0064cc70();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_0064cc70
{
    explicit TypeInfo_0064cc70(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_0064cc70 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_0064cc70
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_0064cc70(TypeInfo_0064cc70* info);

    TypeInfo_0064cc70* m_info;
};

// src: GUESS (confidence: low) [0x0064cc70]
TypeHandle_0064cc70& GetType_FGrannyTimedTriggerSystem()
{
    static TypeInfo_0064cc70 s_info("FGrannyTimedTriggerSystem");
    static TypeHandle_0064cc70 s_handle(&s_info);
    return s_handle;
}
