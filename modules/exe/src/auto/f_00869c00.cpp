// src: GUESS (confidence: low)
class Writer_00869c00 {
public:
    // src: GUESS (confidence: low) [0x00869ab0]
    void WriteShort(const char* szName, int iLength, unsigned short usValue);
    // src: GUESS (confidence: low) [0x00486670]
    void Write(const char* szName, int iLength, float fValue);
};
// src: GUESS (confidence: low)
class Base_00869c00 {
public:
    // src: GUESS (confidence: low) [0x0048d3f0]
    void Save(Writer_00869c00* pkWriter);
private:
    int m_ai0[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00869c00 : public Base_00869c00 {
public:
    // src: GUESS (confidence: low) [0x00869c00]
    void Save(Writer_00869c00* pkWriter);
private:
    unsigned short m_usId;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

void Object_00869c00::Save(Writer_00869c00* pkWriter)
{
    pkWriter->WriteShort("ec", 2, m_usId);
    pkWriter->Write("value", 5, m_fValue);
    Base_00869c00::Save(pkWriter);
}
