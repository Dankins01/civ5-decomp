// Releases each host in [first, last).

// src: GUESS (confidence: low) [0x0075c220]
class Host_0075c220
{
public:
    // src: GUESS (confidence: low) [0x004e38a0]
    void Release();

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_field04;
};

// src: GUESS (confidence: low) [0x00855520]
void __stdcall ReleaseRange_00855520(Host_0075c220* first, Host_0075c220* last)
{
    for (; first != last; ++first)
        first->Release();
}
