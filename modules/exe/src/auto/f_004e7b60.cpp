// Reads the third value of the member object at +0x38 and adds 0x80.

// src: GUESS (confidence: low) [0x00787b70]
class MemberAddress_00787b70
{
public:
    // src: GUESS (confidence: low) [0x00850d90]
    int* GetMember();
};

// src: GUESS (confidence: low) [0x004e7b60]
class MemberUser_004e7b60
{
public:
    // src: GUESS (confidence: low) [0x004e7b60]
    int GetOffsetValue();

    // src: GUESS (confidence: low)
    char m_pad00[0x38];
    // src: GUESS (confidence: low)
    MemberAddress_00787b70* m_pMember;
};

int MemberUser_004e7b60::GetOffsetValue()
{
    return m_pMember->GetMember()[2] + 0x80;
}
