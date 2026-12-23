// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Resource_00853890 {
public:
    virtual ~Resource_00853890();
    void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
private:
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_00853890 {
    ~Handle_00853890() { if (m_pkResource) m_pkResource->Release(); }
    Resource_00853890* m_pkResource;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Group_00853890 {
    int m_ai0[19];  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_00853890 {
public:
    // src: GUESS (confidence: low) [0x00853890]
    void LoadGroup(Group_00853890* pkGroup, Handle_00853890 kHandle, int iMode);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Load(int iItem, int iMode, int iSource);
private:
    // src: GUESS (confidence: low) [0x00852750]
    void Prepare(int iItem, Group_00853890* pkGroup);
};

void Loader_00853890::LoadGroup(Group_00853890* pkGroup, Handle_00853890 kHandle, int iMode)
{
    for (int i = 0; i < pkGroup->m_iItems; ++i)
    {
        Prepare(pkGroup->m_piItems[i], pkGroup);
        Load(pkGroup->m_piItems[i], iMode, kHandle.m_i4);
    }
}
