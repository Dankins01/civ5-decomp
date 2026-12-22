// src: GUESS (confidence: low)
class Shape_00850da0 {
public:
    virtual ~Shape_00850da0();
};
// src: GUESS (confidence: low)
class Buffer_00850da0 {
public:
    // src: GUESS (confidence: low) [0x00838cf0]
    void Clear();
    // src: GUESS (confidence: low) [0x00839100]
    void Free();
};
// src: GUESS (confidence: low)
class Mesh_00850da0 {
public:
    // src: GUESS (confidence: low) [0x00850da0]
    void Close();
private:
    int m_iCount;  // src: GUESS (confidence: low)
    Shape_00850da0* m_pkShape;  // src: GUESS (confidence: low)
    int m_ai8[2];  // src: GUESS (confidence: low)
    Buffer_00850da0 m_kBuffer;  // src: GUESS (confidence: low)
};

void Mesh_00850da0::Close()
{
    delete m_pkShape;
    m_iCount = 0;
    m_pkShape = 0;
    m_kBuffer.Clear();
    m_kBuffer.Free();
}
