// src: GUESS (confidence: low)
class Child_00420cd0
{
public:
    virtual void Release(int iFlags);  // src: GUESS (confidence: low)
    virtual void v04();
    virtual void Close();              // src: GUESS (confidence: low)
    virtual void Stop();               // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static inline void ReleaseChild_00420cd0(Child_00420cd0* pChild)
{
    if (pChild)
        pChild->Release(1);
}

// src: GUESS (confidence: low)
struct ChildList_00420cd0
{
    Child_00420cd0*& operator[](unsigned int i) { return m_ppChildren[i]; }

    Child_00420cd0** m_ppChildren;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_00420cd0
{
public:
    // src: GUESS (confidence: low) [0x00420cd0]
    void CloseAll();

private:
    enum { NUM_WORKERS = 1 };

    char m_pad00[0x30];                         // src: GUESS (confidence: low)
    ChildList_00420cd0 m_kChildren;             // src: GUESS (confidence: low)
    char m_pad38[0x1f81c];                      // src: GUESS (confidence: low)
    Child_00420cd0* m_apWorkers[NUM_WORKERS];   // src: GUESS (confidence: low)
};

// Stops the worker, then closes and releases every child.
void Owner_00420cd0::CloseAll()
{
    for (int i = 0; i != NUM_WORKERS; ++i)
    {
        if (m_apWorkers[i])
            m_apWorkers[i]->Stop();
    }
    for (unsigned int i = 0; i < m_kChildren.m_uiCount; ++i)
    {
        if (m_kChildren[i])
        {
            m_kChildren[i]->Close();
            ReleaseChild_00420cd0(m_kChildren[i]);
            m_kChildren[i] = 0;
        }
    }
    m_kChildren.m_uiCount = 0;
}
