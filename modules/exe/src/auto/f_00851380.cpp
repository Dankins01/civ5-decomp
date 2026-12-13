// src: GUESS (confidence: low)
struct Entry_00851380
{
    int m_id;
    char m_pad[0x88 - 4];
};

// src: GUESS (confidence: low)
class Table_00851380
{
public:
    Entry_00851380* Find(int id);

    int FindIndex(int id) const
    {
        for (int i = 0; i < m_count; ++i)
        {
            if (m_entries[i].m_id == id)
                return i;
        }
        return -1;
    }

    char m_pad[0x290];
    Entry_00851380 m_entries[32];
    int m_count;
};

// src: GUESS (confidence: low) [0x00851380]
Entry_00851380* Table_00851380::Find(int id)
{
    if (id)
    {
        int index = FindIndex(id);
        if (index >= 0)
            return &m_entries[index];
    }
    return 0;
}
