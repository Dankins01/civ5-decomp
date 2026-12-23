// c5d-cflags: -/EHsc +/GS- -/Ob1 +/Ob0 -/GL
#include <sstream>
// src: GUESS (confidence: low)
class Name_00615e30 {
public:
    Name_00615e30();
    ~Name_00615e30();
    void Set(const char* szText, unsigned int uiLength);
    bool SetValue(const char* szText, unsigned int uiLength);
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Writer_00615e30 {
public:
    bool Write(const char* szName, unsigned int uiLength, float fValue);
private:
    bool Find(Name_00615e30& kName, const char* szName, unsigned int uiLength);
    void Append(Name_00615e30& kName);
};
bool Writer_00615e30::Write(const char* szName, unsigned int uiLength, float fValue)
{
    Name_00615e30 kName;
    if (!Find(kName, szName, uiLength))
    {
        Append(kName);
        kName.Set(szName, uiLength);
    }
    std::stringstream kStream;
    kStream << fValue;
    std::string kText = kStream.str();
    return kName.SetValue(kText.c_str(), kText.size());
}
