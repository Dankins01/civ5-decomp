// src: GUESS (confidence: low)
class Device_007907f0 {
public:
    // src: GUESS (confidence: low) [0x00841b00]
    void Set(int iKey, float fValue);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_007907f0* g_pkDevice_007907f0;

// src: GUESS (confidence: low) [0x007907f0]
void __stdcall SetFrom_007907f0(const int* piKey, const float* pfValue)
{
    g_pkDevice_007907f0->Set(*piKey, *pfValue);
}
