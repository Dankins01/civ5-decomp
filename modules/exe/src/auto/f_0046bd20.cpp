// src: GUESS (confidence: low)
class IniFile_0046bd20 {
public:
    // src: GUESS (confidence: low) [0x0046bd20]
    bool SetValue(const char* szSection, const bool* pbValue, const char* szKey);
private:
    // src: GUESS (confidence: low) [0x0046bd80]
    bool SetIntValue(const char* szSection, const int* piValue, const char* szKey);
};

bool IniFile_0046bd20::SetValue(const char* szSection, const bool* pbValue, const char* szKey)
{
    int iValue = *pbValue;
    return SetIntValue(szSection, &iValue, szKey);
}
