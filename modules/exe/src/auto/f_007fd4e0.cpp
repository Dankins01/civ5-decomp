// c5d-cflags: +/Od
// src: GUESS (confidence: low)
struct Entry_007fd4e0
{
    char m_data[0x120];
};

// src: GUESS (confidence: low)
struct Owner_007fd4e0
{
    char m_pad[0x124];
    int m_count;
    int m_128;
    Entry_007fd4e0* m_entries;
};

// src: GUESS (confidence: low) [0x007fd4e0]
int GetEntry_007fd4e0(Owner_007fd4e0* owner, int index, Entry_007fd4e0** out)
{
    *out = 0;
    if (index < 0 || index >= owner->m_count)
        return -1;
    *out = &owner->m_entries[index];
    return 0;
}
