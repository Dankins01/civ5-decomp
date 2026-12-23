// c5d-cflags: -/EHsc +/GS- -/Ob1 +/Ob0 -/GL
#include <sstream>
namespace std {
template <> basic_ostream<char, char_traits<char> >& operator<<(basic_ostream<char, char_traits<char> >&, const char*);
}
// src: GUESS (confidence: low)
class Name_00616990 {
public:
    Name_00616990();
    ~Name_00616990();
    void Set(const char* szText, unsigned int uiLength);
    bool SetValue(const char* szText, unsigned int uiLength);
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Writer_00616990 {
public:
    bool Write(const char* szName, unsigned int uiLength, const char* szValue);
private:
    bool Find(Name_00616990& kName, const char* szName, unsigned int uiLength);
    void Append(Name_00616990& kName);
};
bool Writer_00616990::Write(const char* szName, unsigned int uiLength, const char* szValue)
{
    Name_00616990 kName;
    if (!Find(kName, szName, uiLength))
    {
        Append(kName);
        kName.Set(szName, uiLength);
    }
    std::stringstream kStream;
    kStream << szValue;
    std::string kText = kStream.str();
    return kName.SetValue(kText.c_str(), kText.size());
}
