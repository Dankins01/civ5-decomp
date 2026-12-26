// c5d-cflags: -/EHsc -/GL
// Passes an event on to the list of effects: starts, stops or sets the one that it names.
struct Ptr_00501db0
{
    int* m_pi;  // src: GUESS (confidence: low)
};

struct Unk_005e8c60
{
    // src: GUESS (confidence: low) [0x00501d70]
    Ptr_00501db0 GetPtr();

    int m_type;  // src: GUESS (confidence: low)
    int m_ai04[18];
    int m_iTarget;  // src: GUESS (confidence: low)
};

class EntryList_0084e670
{
public:
    // src: GUESS (confidence: low) [0x0084e670]
    void SendTo(int iIndex, int iValue);
};
class Host_0084e700
{
public:
    // src: GUESS (confidence: low) [0x0084e700]
    void Apply(int iIndex, int iValue);
};
class Host_0084e7d0
{
public:
    // src: GUESS (confidence: low) [0x0084e7d0]
    void Apply(int iIndex, int iValue);
};
class ItemTable_008e7d20
{
public:
    // src: GUESS (confidence: low) [0x0084db20]
    void SetItemValue(unsigned int uiItem, int iKind, float fValue);
};

struct Part_00501db0
{
    int m_i00;
    void* m_pkEffects;  // src: GUESS (confidence: low)
};

class Owner_00501db0
{
public:
    // src: GUESS (confidence: low) [0x00501db0]
    void OnEvent(Unk_005e8c60* pkEvent);

    char m_ac00[0x4c];
    Part_00501db0* m_pkPart;  // src: GUESS (confidence: low)
};

void Owner_00501db0::OnEvent(Unk_005e8c60* pkEvent)
{
    Part_00501db0* pkPart = m_pkPart;
    if (!pkPart || !pkPart->m_pkEffects)
        return;
    switch (pkEvent->m_type)
    {
    case 0:
        if ((int)pkEvent->GetPtr().m_pi == -1)
            ((ItemTable_008e7d20*)pkPart->m_pkEffects)->SetItemValue(pkEvent->m_iTarget, 0, 0.0f);
        else
            ((EntryList_0084e670*)pkPart->m_pkEffects)->SendTo(pkEvent->m_iTarget, (int)pkEvent->GetPtr().m_pi);
        break;
    case 1:
        ((Host_0084e700*)pkPart->m_pkEffects)->Apply(pkEvent->m_iTarget, (int)pkEvent->GetPtr().m_pi);
        break;
    case 2:
        ((Host_0084e7d0*)pkPart->m_pkEffects)->Apply(pkEvent->m_iTarget, (int)pkEvent->GetPtr().m_pi);
        break;
    default:
        ((EntryList_0084e670*)pkPart->m_pkEffects)->SendTo(pkEvent->m_iTarget, (int)pkEvent->GetPtr().m_pi);
        break;
    }
}
