// c5d-cflags: +/Od
// src: GUESS (confidence: low)
struct Entry_007fd5a0
{
    char m_data[0x120];
};

// src: GUESS (confidence: low)
struct Owner_007fd5a0
{
    char m_pad[0x180];
    int m_count;
    Entry_007fd5a0* m_entries;
};

// src: GUESS (confidence: low) [0x007fd5a0]
int GetEntry_007fd5a0(Owner_007fd5a0* owner, int index, Entry_007fd5a0** out)
{
    *out = 0;
    if (index < 0 || index >= owner->m_count)
        return -1;
    *out = &owner->m_entries[index];
    return 0;
}
