#pragma once

// src: SDK
struct GUID;
// src: SDK
class CvDLLInterfaceIFaceBase;
// src: SDK
class CvString;

// src: SDK
enum AdvancedStartActionTypes : int;
// src: SDK
enum PlayerTypes : int;

// src: SDK
enum HurryTypes : int;

namespace Database {
// src: SDK
class Connection;
}

// Partial declaration for compiling individual methods. The original vtable also
// contains methods omitted here.
// src: EXE 0x100581680
class CvDLLUtility
{
public:
    // src: SDK
    virtual void* QueryInterface(GUID interfaceId);
    // src: SDK
    virtual void Destroy();

    // src: SDK
    virtual CvDLLInterfaceIFaceBase* getInterfaceIFace();
    // src: SDK
    virtual void DoTurn();
    // src: SDK
    virtual Database::Connection* GetModsDatabase();
    // src: SDK
    virtual bool IsPitbossHost() const;
    // src: SDK
    virtual CvString GetPitbossSmtpHost() const;
    // src: SDK
    virtual CvString GetPitbossSmtpLogin() const;
    // src: SDK
    virtual CvString GetPitbossSmtpPassword() const;
    // src: SDK
    virtual CvString GetPitbossEmail() const;
    // src: SDK
    virtual void sendGameInfo(const CvString&, const CvString&);
    // src: SDK
    virtual void sendAdvancedStartAction(AdvancedStartActionTypes, PlayerTypes, int, int, int, bool);
    // src: SDK
    virtual void sendMinorCivQuestNoInterest(PlayerTypes, bool);
    // src: SDK
    virtual void sendMinorCivQuestCompleted(PlayerTypes, bool);
    // src: SDK
    virtual void sendMinorCivIntrusion(PlayerTypes, int);
    // src: SDK
    virtual void sendPlayerHurry(HurryTypes);
    // src: SDK
    virtual void hotJoinComplete() const;
    // src: SDK
    virtual int getMillisecsPerTurn();
    // src: SDK
    virtual float getSecsPerTurn();
    // src: SDK
    virtual int getTurnsPerSecond();
    // src: SDK
    virtual int getTurnsPerMinute();
    // src: SDK
    virtual void InitGlobals();
    // src: SDK
    virtual void UninitGlobals();
    // src: SDK
    virtual void SetDone(bool value);
    // src: SDK
    virtual bool GetDone();
    // src: SDK
    virtual bool altKey();
    // src: SDK
    virtual bool shiftKey();
    // src: SDK
    virtual bool ctrlKey();
    // src: SDK
    virtual void sendPbemTurn(PlayerTypes);
    // src: SDK
    virtual bool GetAdvisorBadAttackInterrupt();
    // src: SDK
    virtual bool GetAdvisorCityAttackInterrupt();
    // src: SDK
    virtual int GetTutorialLevel();
    // src: SDK
    virtual bool TunerConnected();
    // src: SDK
    virtual bool TunerEverConnected();

private:
    // src: GUESS (confidence: high)
    unsigned int m_referenceCount;
};
