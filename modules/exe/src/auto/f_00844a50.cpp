// src: GUESS (confidence: low)
class Channels_00844a50 {
public:
    // src: GUESS (confidence: low) [0x00844a50]
    bool SetAll(int iKey, float fValue);
private:
    // src: GUESS (confidence: low) [0x008448a0]
    bool Set(int iChannel, int iFlags, int iKey, float fValue);
};

bool Channels_00844a50::SetAll(int iKey, float fValue)
{
    bool bResult = true;
    for (int i = 0; i < 12; ++i)
        bResult &= Set(i, 0, iKey, fValue);
    return bResult;
}
