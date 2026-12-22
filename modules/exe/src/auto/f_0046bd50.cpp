// src: GUESS (confidence: low)
class IniFile_0046bd50 {
public:
    // src: GUESS (confidence: low) [0x0046bd50]
    bool SetValue(const char* szSection, const int* piValue, const char* szKey);
private:
    // src: GUESS (confidence: low) [0x0046bd80]
    bool SetIntValue(const char* szSection, const int* piValue, const char* szKey);
};

bool IniFile_0046bd50::SetValue(const char* szSection, const int* piValue, const char* szKey)
{
    int iValue = *piValue;
    return SetIntValue(szSection, &iValue, szKey);
}
