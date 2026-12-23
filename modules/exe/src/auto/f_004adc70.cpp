// c5d-cflags: -/EHsc
#include <string>
// src: GUESS (confidence: low)
class Part_004adc70 {
public:
    // src: GUESS (confidence: low) [0x00495980]
    ~Part_004adc70();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004adc70 {
public:
    virtual ~Base_004adc70() {}
};
class __declspec(novtable) Settings_004adc70 : public Base_004adc70 {
public:
    ~Settings_004adc70();
private:
    int m_ai04[11];
    std::string m_kA;
    std::string m_kB;
    std::string m_kC;
    std::string m_kD;
    std::string m_kE;
    std::string m_kF;
    int m_aiD8[10];
    std::string m_kG;
    std::string m_kH;
    int m_ai138[4];
    std::string m_kI;
    int m_ai164[4];
    Part_004adc70 m_kPart;
};
Settings_004adc70::~Settings_004adc70()
{
}
