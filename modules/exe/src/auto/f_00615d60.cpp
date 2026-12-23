// c5d-cflags: -/EHsc +/GS- -/Ob1 +/Ob0 -/GL
#include <sstream>
// src: GUESS (confidence: low)
class Name_00615d60 {
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Name_00615d60();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Name_00615d60();
    // src: GUESS (confidence: low) [0x0047a850]
    void Set(const char* szText, unsigned int uiLength);
    // src: GUESS (confidence: low) [0x0047a8b0]
    bool SetValue(const char* szText, unsigned int uiLength);
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Writer_00615d60 {
public:
    bool Write(const char* szName, unsigned int uiLength, unsigned int iValue);
private:
    // src: GUESS (confidence: low) [0x0047a770]
    bool Find(Name_00615d60& kName, const char* szName, unsigned int uiLength);
    // src: GUESS (confidence: low) [0x0047a910]
    void Append(Name_00615d60& kName);
};
// src: GUESS (confidence: low) [0x00615d60]
bool Writer_00615d60::Write(const char* szName, unsigned int uiLength, unsigned int iValue)
{
    Name_00615d60 kName;
    if (!Find(kName, szName, uiLength))
    {
        Append(kName);
        kName.Set(szName, uiLength);
    }
    std::stringstream kStream;
    kStream << iValue;
    std::string kText = kStream.str();
    return kName.SetValue(kText.c_str(), kText.size());
}
