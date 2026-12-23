// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Resource_00847880 {
public:
    virtual ~Resource_00847880();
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
struct Handle_00847880 {
    ~Handle_00847880() { if (m_pkResource) m_pkResource->Release(); }
    void Clear()
    {
        if (m_pkResource)
        {
            m_pkResource->Release();
            m_pkResource = 0;
        }
    }
    Resource_00847880* m_pkResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Service_00847880 {
public:
    // src: GUESS (confidence: low) [0x00869090]
    void Remove(int iType, Resource_00847880* pkResource);
};
// src: GUESS (confidence: low) [0x05de5e40]
extern Service_00847880 g_kService_00847880;
// src: GUESS (confidence: low)
class Base_00847880 {
public:
    // src: GUESS (confidence: low) [0x0084aa80]
    virtual ~Base_00847880();
private:
    int m_ai4[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Texture_00847880 : public Base_00847880 {
public:
    // src: GUESS (confidence: low) [0x00847880]
    virtual ~Texture_00847880();
private:
    Handle_00847880 m_kResource;  // src: GUESS (confidence: low)
};

Texture_00847880::~Texture_00847880()
{
    if (m_kResource.m_pkResource)
        g_kService_00847880.Remove(0, m_kResource.m_pkResource);
    m_kResource.Clear();
}
