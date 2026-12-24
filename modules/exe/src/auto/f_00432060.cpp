// c5d-cflags: -/EHsc
// Tells one player of the game about a pair of values, with two messages.
#include <hash_map>

// src: GUESS (confidence: low)
class Message_00432060
{
public:
        // src: GUESS (confidence: low)
    __forceinline explicit Message_00432060(int iKind)
    {
        m_iKind = iKind;
        m_b04 = false;
        m_b05 = false;
        m_i08 = 0;
        m_i0c = 0;
        m_i18 = -1;
        m_i14 = -1;
        m_i1c = -1;
        m_i20 = 0;
        m_i24 = 0;
        m_i28 = 1;
        m_b2c = false;
        m_b04 = true;
    }
    virtual void V00();
        // src: GUESS (confidence: low)
    bool m_b04;
        // src: GUESS (confidence: low)
    bool m_b05;
        // src: GUESS (confidence: low)
    int m_i08;
        // src: GUESS (confidence: low)
    int m_i0c;
        // src: GUESS (confidence: low)
    int m_iKind;
        // src: GUESS (confidence: low)
    int m_i14;
        // src: GUESS (confidence: low)
    int m_i18;
        // src: GUESS (confidence: low)
    int m_i1c;
        // src: GUESS (confidence: low)
    int m_i20;
        // src: GUESS (confidence: low)
    int m_i24;
        // src: GUESS (confidence: low)
    int m_i28;
        // src: GUESS (confidence: low)
    bool m_b2c;
};
// src: GUESS (confidence: low)
class PairMessage_00432060 : public Message_00432060
{
public:
        // src: GUESS (confidence: low)
    __forceinline PairMessage_00432060(int iSecond, int iFirst) : Message_00432060(0x3ed), m_iSecond(iSecond), m_iFirst(iFirst) {}
    virtual void V00();
        // src: GUESS (confidence: low)
    int m_iSecond;
        // src: GUESS (confidence: low)
    int m_iFirst;
};
// src: GUESS (confidence: low)
class FirstMessage_00432060 : public Message_00432060
{
public:
        // src: GUESS (confidence: low)
    __forceinline explicit FirstMessage_00432060(int iFirst) : Message_00432060(0x3ee), m_iFirst(iFirst) {}
    virtual void V00();
        // src: GUESS (confidence: low)
    int m_iFirst;
};
// src: GUESS (confidence: low)
class Player_00432060
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void Send(const Message_00432060& kMessage, int iMode);
};

// All these maps share the code of the one with this value type (f_00432770.cpp).
struct Item_0043a3f0;  // src: GUESS (confidence: low)
// src: LIB
typedef stdext::hash_map<int, Item_0043a3f0*> ItemMap_00432060;

// src: GUESS (confidence: low)
class Host_00432060
{
public:
        // src: GUESS (confidence: low)
    __forceinline Player_00432060* FindPlayer(unsigned int iPlayer)
    {
        Player_00432060* pFound = 0;
        ItemMap_00432060::iterator it = m_kPlayers.find(iPlayer);
        if (it != m_kPlayers.end())
            pFound = (Player_00432060*)it->second;
        return pFound;
    }
        // src: GUESS (confidence: low)
    ItemMap_00432060 m_kPlayers;
};
// The global lobby host.
// src: GUESS (confidence: low) [0x060273e8]
extern Host_00432060* g_pkHost_00432060;

// src: GUESS (confidence: low)
class Peer_00432060
{
public:
    // src: GUESS (confidence: low) [0x00432060]
    void Tell(int iFirst, int iSecond);
        // src: GUESS (confidence: low)
    int m_iPlayer;
};

// src: GUESS (confidence: low) [0x00432060]
void Peer_00432060::Tell(int iFirst, int iSecond)
{
    Player_00432060* pPlayer = g_pkHost_00432060->FindPlayer(m_iPlayer);
    if (pPlayer)
    {
        PairMessage_00432060 kPair(iSecond, iFirst);
        pPlayer->Send(kPair, 1);
        FirstMessage_00432060 kFirst(iFirst);
        pPlayer->Send(kFirst, 1);
    }
}
