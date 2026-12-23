// src: GUESS (confidence: low)
class Shared_00847680 {
public:
    virtual ~Shared_00847680();
    void AddRef() { ++m_iReferences; }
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
struct Ref_00847680 {
    Ref_00847680& operator=(Shared_00847680* pkObject)
    {
        if (m_pkObject != pkObject)
        {
            if (pkObject)
                pkObject->AddRef();
            if (m_pkObject)
                m_pkObject->Release();
            m_pkObject = pkObject;
        }
        return *this;
    }
    Shared_00847680* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Service_00847680 {
public:
    // src: GUESS (confidence: low) [0x00869270]
    void Bind(int iId, Shared_00847680* pkObject);
};
// src: GUESS (confidence: low) [0x05de5e40]
extern Service_00847680 g_kService_00847680;

// src: GUESS (confidence: low)
class Object_00847680 {
public:
    // src: GUESS (confidence: low) [0x00847680]
    void SetShared(Shared_00847680* pkObject);
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_aiC[4];  // src: GUESS (confidence: low)
    Ref_00847680 m_kObject;  // src: GUESS (confidence: low)
};

void Object_00847680::SetShared(Shared_00847680* pkObject)
{
    m_kObject = pkObject;
    g_kService_00847680.Bind(m_iId, m_kObject.m_pkObject);
}
