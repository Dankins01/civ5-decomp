// c5d-cflags: -/EHsc
// Constructor of the network message that carries a Steam authentication ticket (type 0x4bb).
// A Steam ID: account id in the low 32 bits, then a 20-bit instance, a 4-bit account type and an 8-bit universe.
// src: SDK
class CSteamID
{
public:
    // src: SDK
    CSteamID()
    {
        m_steamid.m_comp.m_unAccountID = 0;
        m_steamid.m_comp.m_EAccountType = 0;
        m_steamid.m_comp.m_EUniverse = 0;
        m_steamid.m_comp.m_unAccountInstance = 0;
    }

    // src: SDK
    union SteamID_t
    {
        // src: SDK
        struct SteamIDComponent_t
        {
            unsigned int m_unAccountID : 32;        // src: SDK
            unsigned int m_unAccountInstance : 20;  // src: SDK
            unsigned int m_EAccountType : 4;        // src: SDK
            unsigned int m_EUniverse : 8;           // src: SDK
        } m_comp;
        unsigned __int64 m_unAll64Bits;  // src: SDK
    } m_steamid;
};

// The base of the network messages: a type number and the usual fields, all at their defaults.
// src: GUESS (confidence: low)
class Message_00435c10
{
public:
    // src: GUESS (confidence: low)
    Message_00435c10(int iType) : m_b04(false), m_b05(false), m_i08(0), m_i0c(0), m_iType(iType)
    {
        m_i18 = -1;
        m_i14 = -1;
        m_i1c = -1;
        m_i20 = 0;
        m_i24 = 0;
        m_i28 = 1;
        m_b2c = false;
    }
    // src: GUESS (confidence: low)
    virtual void v0();

    bool m_b04;   // src: GUESS (confidence: low)
    bool m_b05;   // src: GUESS (confidence: low)
    int m_i08;    // src: GUESS (confidence: low)
    int m_i0c;    // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i14;    // src: GUESS (confidence: low)
    int m_i18;    // src: GUESS (confidence: low)
    int m_i1c;    // src: GUESS (confidence: low)
    int m_i20;    // src: GUESS (confidence: low)
    int m_i24;    // src: GUESS (confidence: low)
    int m_i28;    // src: GUESS (confidence: low)
    bool m_b2c;   // src: GUESS (confidence: low)
};

// A message with its first flag set.
// src: GUESS (confidence: low)
class FlaggedMessage_00435c10 : public Message_00435c10
{
public:
    // src: GUESS (confidence: low)
    FlaggedMessage_00435c10(int iType) : Message_00435c10(iType) { m_b04 = true; }
};

// Message type 0x4bb: a Steam ID and an authentication ticket.
// src: GUESS (confidence: low)
class TicketMessage_00435c10 : public FlaggedMessage_00435c10
{
public:
    // src: GUESS (confidence: low) [0x00435c10]
    TicketMessage_00435c10(CSteamID kId);
    // src: GUESS (confidence: low)
    virtual void v0();

    CSteamID m_kId;                     // src: GUESS (confidence: low)
    unsigned char m_aucTicket[0x400];   // src: GUESS (confidence: low)
    unsigned int m_uiTicketSize;        // src: GUESS (confidence: low)
};

TicketMessage_00435c10::TicketMessage_00435c10(CSteamID kId)
    : FlaggedMessage_00435c10(0x4bb)
{
    m_kId = kId;
}
