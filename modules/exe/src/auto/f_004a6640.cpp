// Destroys each host in [first, last).

// src: GUESS (confidence: low) [0x006d7950]
class Host_006d7950
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Host_006d7950();

    // src: GUESS (confidence: low)
    char m_data[0x218];
};

// src: GUESS (confidence: low) [0x004a6640]
void __stdcall DestroyRange_004a6640(Host_006d7950* first, Host_006d7950* last)
{
    for (; first != last; ++first)
        first->~Host_006d7950();
}
