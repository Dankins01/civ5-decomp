// c5d-cflags: -/EHsc
// Writes a network message: its record, two enum values, three numbers and what the player it is about
// has to add.
#include "FDataStream.h"

// src: GUESS (confidence: low)
enum SaveHeaderEnum_0078bd50;
// src: GUESS (confidence: low) [0x004a4d90]
FDataStream& operator<<(FDataStream& kStream, const SaveHeaderEnum_0078bd50& eValue);

// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    int m_ai00[12];
};

// A player's own data, only the slots used here are named.
// src: GUESS (confidence: low)
class PlayerData_007c8310
{
public:
    virtual void __stdcall v00();
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall Write(FDataStream& kStream);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Players_007c8310
{
public:
    virtual void __stdcall v00();
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual PlayerData_007c8310* __stdcall GetPlayerData(int iPlayer);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class GameObject_0042c640
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low) [0x006c7f30]
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual Players_007c8310* __stdcall GetPlayers();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c7f30]
struct Handle_0042c640
{
    Handle_0042c640(const Handle_0042c640& other);
    ~Handle_0042c640()
    {
        if (m_object)
            m_object->Release();
    }
    GameObject_0042c640* operator->() const { return m_object; }

    // src: GUESS (confidence: low)
    GameObject_0042c640* m_object;
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();

// src: GUESS (confidence: low)
class PlayerMessage_007c8310 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007c8310]
    void Write(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e30;
    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e34;
    // src: GUESS (confidence: low)
    unsigned int m_ai38[3];
    // src: GUESS (confidence: low)
    int m_iPlayer;  // +0x44
};

void PlayerMessage_007c8310::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_e30;
    kStream << m_e34;
    kStream << m_ai38[0];
    kStream << m_ai38[1];
    kStream << m_ai38[2];
    Players_007c8310* pPlayers = CreateHandle_0042c640()->GetPlayers();
    PlayerData_007c8310* pData = pPlayers->GetPlayerData(m_iPlayer);
    if (pData != 0)
    {
        pData->Write(kStream);
        pData->Release();
    }
    pPlayers->Release();
}
