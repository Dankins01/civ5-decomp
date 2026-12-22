// src: GUESS (confidence: low)
class Writer_0048d3d0 {
public:
    // src: GUESS (confidence: low) [0x004865e0]
    void Write(const void* pValue, const char* szName, int iLength);
};
// src: GUESS (confidence: low)
class Order_0048d3d0 {
public:
    // src: GUESS (confidence: low) [0x0048d3d0]
    void Save(Writer_0048d3d0* pkWriter);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

void Order_0048d3d0::Save(Writer_0048d3d0* pkWriter)
{
    pkWriter->Write(&m_iValue, "order", 5);
}
