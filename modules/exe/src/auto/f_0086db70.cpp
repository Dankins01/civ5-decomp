// src: GUESS (confidence: low)
struct Entry_0086db70 {
    const char* m_szName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x009ce472]
extern const char g_szEmpty_0086db70[];
// src: GUESS (confidence: low)
class Text_0086db70 {
public:
    bool IsEmpty() const { return ((int*)m_szText)[-2] == 0; }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Devices_0086db70 {
public:
    // src: GUESS (confidence: low) [0x0047e910]
    const char* GetName(int iIndex);
    int m_ai00[9];  // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_0086db70 {
public:
    const char* GetDeviceName(int iDevice, bool bDefault);
private:
    // src: GUESS (confidence: low) [0x0086ce40]
    Entry_0086db70* Find(int iDevice);
    int m_ai0000[4135];  // src: GUESS (confidence: low)
    Text_0086db70 m_kDevice;  // src: GUESS (confidence: low)
    Devices_0086db70 m_kDevices;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086db70]
const char* Engine_0086db70::GetDeviceName(int iDevice, bool bDefault)
{
    if (iDevice == -2)
        return 0;
    if (bDefault)
    {
        if (m_kDevice.IsEmpty() || m_kDevices.m_piLast - m_kDevices.m_piFirst == 0)
            return 0;
        return m_kDevices.GetName(0);
    }
    Entry_0086db70* pkEntry = Find(iDevice);
    if (pkEntry)
        return pkEntry->m_szName;
    return g_szEmpty_0086db70;
}
