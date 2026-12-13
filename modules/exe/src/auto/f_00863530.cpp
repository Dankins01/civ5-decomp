// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_00863530
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_00863530();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_00863530
{
    explicit TypeInfo_00863530(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_00863530 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_00863530
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_00863530(TypeInfo_00863530* info);

    TypeInfo_00863530* m_info;
};

// src: GUESS (confidence: low) [0x00863530]
TypeHandle_00863530& GetType_FGrannyState()
{
    static TypeInfo_00863530 s_info("FGrannyState");
    static TypeHandle_00863530 s_handle(&s_info);
    return s_handle;
}
