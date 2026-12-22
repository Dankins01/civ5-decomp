// src: GUESS (confidence: low)
class Resource_00847600 {
public:
    virtual ~Resource_00847600();
    void Release()
    {
        --m_iReferences;
        if (GetReferences() <= 0)
            delete this;
    }
    int GetReferences() const { return m_iReferences; }
private:
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Service_00847600 {
public:
    // src: GUESS (confidence: low) [0x00869090]
    void Remove(int iKind, Resource_00847600* pkResource);
};
// src: GUESS (confidence: low) [0x05de5e40]
extern Service_00847600 g_kService_00847600;

// src: GUESS (confidence: low)
class Owner_00847600 {
public:
    // src: GUESS (confidence: low) [0x00847600]
    bool Close();
private:
    int m_ai0[7];  // src: GUESS (confidence: low)
    Resource_00847600* m_pkResource;  // src: GUESS (confidence: low)
};

bool Owner_00847600::Close()
{
    if (m_pkResource)
        g_kService_00847600.Remove(0, m_pkResource);
    if (m_pkResource)
    {
        m_pkResource->Release();
        m_pkResource = 0;
    }
    return true;
}
