// src: GUESS (confidence: low) [0x009f66a8]
extern const char g_szOrder_0048d3f0[];

// src: GUESS (confidence: low)
class Writer_0048d3f0 {
public:
    // src: GUESS (confidence: low) [0x00486670]
    void Write(const char* szName, int iLength, float fValue);
};
// src: GUESS (confidence: low)
class Order_0048d3f0 {
public:
    // src: GUESS (confidence: low) [0x0048d3f0]
    void Save(Writer_0048d3f0* pkWriter);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

void Order_0048d3f0::Save(Writer_0048d3f0* pkWriter)
{
    pkWriter->Write(g_szOrder_0048d3f0, 5, m_fValue);
}
