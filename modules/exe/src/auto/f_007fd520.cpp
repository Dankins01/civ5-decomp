// c5d-cflags: +/Od
// src: GUESS (confidence: low)
struct Entry_007fd520
{
    char m_data[0x120];
};

// src: GUESS (confidence: low)
struct Owner_007fd520
{
    char m_pad[0x194];
    int m_count;
    Entry_007fd520* m_entries;
};

// src: GUESS (confidence: low) [0x007fd520]
int GetEntry_007fd520(Owner_007fd520* owner, int index, Entry_007fd520** out)
{
    *out = 0;
    if (index < 0 || index >= owner->m_count)
        return -1;
    *out = &owner->m_entries[index];
    return 0;
}
