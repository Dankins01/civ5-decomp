// c5d-cflags: +/Od
// src: GUESS (confidence: low)
struct Unk_0080e680;

// src: GUESS (confidence: low) [0x0080e680]
void Set50_54_0080e680(Unk_0080e680* p, int a, int b);

// src: GUESS (confidence: low)
struct Owner_008006d0
{
    char m_pad[0x48];
    Unk_0080e680* m_target;
};

// src: GUESS (confidence: low) [0x008006d0]
void SetTarget_008006d0(Owner_008006d0* owner, int value)
{
    if (owner->m_target)
        Set50_54_0080e680(owner->m_target, value, 0);
}
