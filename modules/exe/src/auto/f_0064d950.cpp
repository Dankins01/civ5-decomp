// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_0064d950
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_0064d950();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_0064d950
{
    explicit TypeInfo_0064d950(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_0064d950 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_0064d950
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_0064d950(TypeInfo_0064d950* info);

    TypeInfo_0064d950* m_info;
};

// src: GUESS (confidence: low) [0x0064d950]
TypeHandle_0064d950& GetType_cvSoundEffectTrigger()
{
    static TypeInfo_0064d950 s_info("cvSoundEffectTrigger");
    static TypeHandle_0064d950 s_handle(&s_info);
    return s_handle;
}
