#include <string.h>

// src: GUESS (confidence: low)
struct OptionSlot_004a8480
{
    OptionSlot_004a8480() : m_enabled(true) {}

    bool m_enabled;
    int m_value;
};

// src: GUESS (confidence: low)
struct OptionFlag_004a8480
{
    OptionFlag_004a8480() : m_enabled(true) {}

    bool m_enabled;
    char m_value;
};

// src: GUESS (confidence: low)
class OptionSet_004a8480
{
public:
    // src: GUESS (confidence: low) [0x004a8480]
    OptionSet_004a8480();

    char m_name[0x200];                 // +0x000
    bool m_dirty;                       // +0x200
    char m_textA[0x80];                 // +0x201
    OptionSlot_004a8480 m_slotsA[5];    // +0x284
    char m_textB[0x80];                 // +0x2ac
    OptionSlot_004a8480 m_slotsB[5];    // +0x32c
    OptionFlag_004a8480 m_flags[3];     // +0x354
    OptionFlag_004a8480 m_lastFlag;     // +0x35a
    char m_textC[0x80];                 // +0x35c
    char m_textD[0x80];                 // +0x3dc
};

// src: GUESS (confidence: low) [0x004a8540]
class GameOptions_004a8540
{
public:
    // src: GUESS (confidence: low) [0x004a8540]
    GameOptions_004a8540();

    OptionSlot_004a8480 m_slot00;
    OptionSlot_004a8480 m_slot08;
    OptionSlot_004a8480 m_slot10;
    OptionSlot_004a8480 m_slot18;
    OptionSlot_004a8480 m_slot20;
    OptionSlot_004a8480 m_slot28;
    OptionSlot_004a8480 m_slot30;
    OptionSlot_004a8480 m_slot38;
    OptionSlot_004a8480 m_slot40;
    OptionSlot_004a8480 m_slot48;
    OptionSlot_004a8480 m_slot50;
    OptionSlot_004a8480 m_slot58;
    OptionSlot_004a8480 m_slot60;
    OptionSlot_004a8480 m_slot68;
    OptionSlot_004a8480 m_slot70;
    OptionSlot_004a8480 m_slot78;
    OptionSlot_004a8480 m_slot80;
    OptionSlot_004a8480 m_slot88;
    OptionFlag_004a8480 m_flag90;
    OptionFlag_004a8480 m_flag92;
    OptionFlag_004a8480 m_flag94;
    OptionFlag_004a8480 m_flag96;
    OptionFlag_004a8480 m_flag98;
    OptionFlag_004a8480 m_flag9a;
    OptionFlag_004a8480 m_flag9c;
    OptionFlag_004a8480 m_flag9e;
    OptionFlag_004a8480 m_flaga0;
    OptionFlag_004a8480 m_flaga2;
    OptionFlag_004a8480 m_flaga4;
    OptionSlot_004a8480 m_slota8;
    OptionSlot_004a8480 m_slotb0;
    OptionSlot_004a8480 m_slotb8;
    char m_textA[0x100];
    char m_textB[0x200];
    char m_textC[0x200];
    OptionSlot_004a8480 m_slotC;
    OptionSet_004a8480 m_aSets[12];
};

GameOptions_004a8540::GameOptions_004a8540()
{
    memset(m_textA, 0, sizeof(m_textA));
    memset(m_textB, 0, sizeof(m_textB));
    memset(m_textC, 0, sizeof(m_textC));
}
