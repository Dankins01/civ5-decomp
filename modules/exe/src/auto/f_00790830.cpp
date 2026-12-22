// src: GUESS (confidence: low)
class Target_00790830 {
public:
    // src: GUESS (confidence: low) [0x0087e490]
    void Set(int iValue);
};

// src: GUESS (confidence: low) [0x00790830]
void __stdcall SetFromByte_00790830(Target_00790830** ppkTarget, const unsigned char* pucValue)
{
    if (*ppkTarget)
        (*ppkTarget)->Set(*pucValue);
}
