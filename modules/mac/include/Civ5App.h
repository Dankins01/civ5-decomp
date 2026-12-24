#pragma once

// src: SDK
class CvDLLInterfaceIFaceBase;

namespace Database {
// src: SDK
class Connection;
}

// Partial layout. The unreconstructed regions include base classes and other members.
// src: EXE 0x100486010
class Civ5App
{
    unsigned char m_beforeInterface[0x148];

    // src: GUESS (confidence: high)
    CvDLLInterfaceIFaceBase* m_interface;

    // src: GUESS (confidence: high)
    unsigned char m_beforeFlags[0x1168 - 0x150];

    // src: GUESS 0x100585ce0 (confidence: high)
    unsigned int m_flags;

    unsigned char m_beforeModsConnection[0x1400 - 0x116c];

    // Storage for the Database::Connection subobject constructed at 0x1009fc860.
    // src: GUESS (confidence: high)
    alignas(8) unsigned char m_modsConnection[0xb8];

public:
    CvDLLInterfaceIFaceBase* interface() const
    {
        return m_interface;
    }

    // src: GUESS 0x100585cb0 (confidence: high)
    void setDone(bool value)
    {
        if (value)
            m_flags |= 1u;
        else
            m_flags &= ~1u;
    }

    // src: GUESS 0x100585ce0 (confidence: high)
    bool done() const
    {
        return (m_flags & 1) != 0;
    }

    Database::Connection* modsConnection()
    {
        return reinterpret_cast<Database::Connection*>(m_modsConnection);
    }
};

// The startup function at 0x10049b330 assigns the new Civ5App to this global.
// src: GUESS 0x100efc970 (confidence: medium)
extern Civ5App* gCiv5App;
