// src: GUESS (confidence: low)
class MemberGetter_0075bfc0
{
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetMember() const;
};

// src: GUESS (confidence: low) [0x02c712e4]
extern MemberGetter_0075bfc0* g_netHost_007bdbe0;

// src: GUESS (confidence: low) [0x007bdbe0]
bool HasMembers_007bdbe0()
{
    return g_netHost_007bdbe0->GetMember() >= 1;
}
