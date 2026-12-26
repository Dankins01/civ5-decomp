// Reads the colours of all groups again; the fourth number of a colour stays where the group asks for it.
#include <map>
// src: GUESS (confidence: low)
struct Record_00627fa0
{
    // src: GUESS (confidence: low)
    float m_af00[3];
    // src: GUESS (confidence: low)
    float m_f0c;
};
// src: GUESS (confidence: low) [0x00627fa0]
bool FindRecord_00627fa0(int iId, Record_00627fa0* pkRecord, int iWhich);
// src: GUESS (confidence: low)
struct Group_00628820
{
    // src: GUESS (confidence: low)
    Record_00627fa0 m_akColors[3];
    // src: GUESS (confidence: low)
    int m_aiIds[3];
    // src: GUESS (confidence: low)
    unsigned char m_aucKinds[3];
};
// src: GUESS (confidence: low)
typedef std::map<int, Group_00628820*> Groups_00628820;
// src: GUESS (confidence: low)
class Table_00628820
{
public:
    // src: GUESS (confidence: low) [0x00628820]
    void Reload();

    // src: GUESS (confidence: low)
    char m_ac000[0x224];
    // src: GUESS (confidence: low)
    Groups_00628820 m_kGroups;
};

// src: GUESS (confidence: low) [0x00628820]
void Table_00628820::Reload()
{
    for (Groups_00628820::iterator it = m_kGroups.begin(); it != m_kGroups.end(); ++it)
    {
        Group_00628820* pkGroup = it->second;
        for (int i = 0; i < 3; ++i)
        {
            if (pkGroup->m_aiIds[i])
            {
                const float fOld = pkGroup->m_akColors[i].m_f0c;
                FindRecord_00627fa0(pkGroup->m_aiIds[i], &pkGroup->m_akColors[i], -1);
                if (pkGroup->m_aucKinds[i] == 3)
                    pkGroup->m_akColors[i].m_f0c = fOld;
            }
        }
    }
}
