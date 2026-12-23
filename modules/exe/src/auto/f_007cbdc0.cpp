// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Carries out a change of seats: swaps the states and the names of the two players' seats, moves the local player
// along, and tells the engine about both seats.
#include <string>

// The identity of an interface.
// src: GUESS (confidence: low)
struct InterfaceId_007cbdc0
{
    int m_ai[4];
};
// src: GUESS (confidence: low) [0x009bfe38]
extern const InterfaceId_007cbdc0 g_kExtrasId_007cbdc0;

// src: GUESS (confidence: low)
class GameExtras_007cbdc0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused34();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused35();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused36();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused37();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused38();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused39();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused40();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused41();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused42();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused43();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused44();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused45();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused46();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused47();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused48();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused49();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused50();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused51();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused52();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused53();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused54();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused55();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused56();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused57();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused58();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused59();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused60();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused61();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused62();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused63();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused64();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused65();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused66();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused67();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused68();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused69();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused70();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused71();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused72();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused73();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused74();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused75();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused76();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused77();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused78();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused79();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused80();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused81();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused82();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused83();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused84();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused85();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused86();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused87();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused88();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused89();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused90();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused91();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused92();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused93();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused94();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused95();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused96();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused97();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused98();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused99();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedaa();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedab();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedad();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedae();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedba();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbb();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbd();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbe();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedca();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcb();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcd();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedce();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd7();
    // src: GUESS (confidence: low)
    virtual void __stdcall UpdateSeats();
};

// src: GUESS (confidence: low)
class Game_007cbdc0
{
public:
    // src: GUESS (confidence: low)
    virtual GameExtras_007cbdc0* __stdcall QueryInterface(InterfaceId_007cbdc0 kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused34();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused35();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused36();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused37();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused38();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused39();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused40();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused41();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused42();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused43();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused44();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused45();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused46();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused47();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused48();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused49();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4e();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetNickname(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused50();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused51();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused52();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused53();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused54();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused55();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused56();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused57();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused58();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused59();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused60();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused61();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused62();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused63();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetActivePlayer(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused65();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused66();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused67();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused68();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused69();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused70();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused71();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused72();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused73();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused74();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused75();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused76();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused77();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused78();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused79();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused80();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused81();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused82();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused83();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused84();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused85();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused86();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused87();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused88();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused89();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused90();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused91();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused92();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused93();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused94();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused95();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused96();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused97();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused98();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused99();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9f();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetNickname(int iPlayer, const std::string& strName);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedaa();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedab();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedad();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedae();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotClaim(int iPlayer, int iClaim);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedba();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbb();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbd();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbe();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedca();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcb();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcc();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotStatus(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotStatus(int iPlayer, int iStatus);
};

// src: GUESS (confidence: low)
struct GameHandle_007cbdc0
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameHandle_007cbdc0(Game_007cbdc0* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    GameHandle_007cbdc0(const GameHandle_007cbdc0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_007cbdc0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007cbdc0* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    __forceinline Game_007cbdc0* Detach()
    {
        Game_007cbdc0* p = m_p;
        m_p = 0;
        return p;
    }

    Game_007cbdc0* m_p;
};
// src: GUESS (confidence: low) [0x006c7ec0]
GameHandle_007cbdc0 CreateGameHandle_007cbdc0();

// src: GUESS (confidence: low)
class Lobby_007cbdc0
{
public:
    // src: GUESS (confidence: low) [0x004324b0]
    void SwapSeats(int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
class Session_007cbdc0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void UpdateSeat(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void Unused2b();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void Unused2e();
    // src: GUESS (confidence: low)
    virtual void Unused2f();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual void Unused32();
    // src: GUESS (confidence: low)
    virtual void Unused33();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual void Unused37();
    // src: GUESS (confidence: low)
    virtual void Unused38();
    // src: GUESS (confidence: low)
    virtual void Unused39();
    // src: GUESS (confidence: low)
    virtual void Unused3a();
    // src: GUESS (confidence: low)
    virtual void Unused3b();
    // src: GUESS (confidence: low)
    virtual void Unused3c();
    // src: GUESS (confidence: low)
    virtual void Unused3d();
    // src: GUESS (confidence: low)
    virtual void Unused3e();
    // src: GUESS (confidence: low)
    virtual void Unused3f();
    // src: GUESS (confidence: low)
    virtual void Unused40();
    // src: GUESS (confidence: low)
    virtual void Unused41();
    // src: GUESS (confidence: low)
    virtual void Unused42();
    // src: GUESS (confidence: low)
    virtual void Unused43();
    // src: GUESS (confidence: low)
    virtual void Unused44();
    // src: GUESS (confidence: low)
    virtual void Unused45();
    // src: GUESS (confidence: low)
    virtual void Unused46();
    // src: GUESS (confidence: low)
    virtual void Unused47();
    // src: GUESS (confidence: low)
    virtual void Unused48();
    // src: GUESS (confidence: low)
    virtual Lobby_007cbdc0* GetLobby();
};

// src: GUESS (confidence: low)
class Engine_007cbdc0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void Unused25();
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void Unused2b();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void Unused2e();
    // src: GUESS (confidence: low)
    virtual void Unused2f();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual void Unused32();
    // src: GUESS (confidence: low)
    virtual void Unused33();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual void Unused37();
    // src: GUESS (confidence: low)
    virtual void Unused38();
    // src: GUESS (confidence: low)
    virtual void Unused39();
    // src: GUESS (confidence: low)
    virtual void Unused3a();
    // src: GUESS (confidence: low)
    virtual void Unused3b();
    // src: GUESS (confidence: low)
    virtual void Unused3c();
    // src: GUESS (confidence: low)
    virtual void Unused3d();
    // src: GUESS (confidence: low)
    virtual void Unused3e();
    // src: GUESS (confidence: low)
    virtual void Unused3f();
    // src: GUESS (confidence: low)
    virtual void Unused40();
    // src: GUESS (confidence: low)
    virtual void Unused41();
    // src: GUESS (confidence: low)
    virtual void Unused42();
    // src: GUESS (confidence: low)
    virtual void Unused43();
    // src: GUESS (confidence: low)
    virtual void Unused44();
    // src: GUESS (confidence: low)
    virtual void Unused45();
    // src: GUESS (confidence: low)
    virtual void Unused46();
    // src: GUESS (confidence: low)
    virtual void Unused47();
    // src: GUESS (confidence: low)
    virtual void Unused48();
    // src: GUESS (confidence: low)
    virtual void Unused49();
    // src: GUESS (confidence: low)
    virtual void Unused4a();
    // src: GUESS (confidence: low)
    virtual void Unused4b();
    // src: GUESS (confidence: low)
    virtual void Unused4c();
    // src: GUESS (confidence: low)
    virtual void Unused4d();
    // src: GUESS (confidence: low)
    virtual void Unused4e();
    // src: GUESS (confidence: low)
    virtual void Unused4f();
    // src: GUESS (confidence: low)
    virtual void Unused50();
    // src: GUESS (confidence: low)
    virtual void Unused51();
    // src: GUESS (confidence: low)
    virtual void Unused52();
    // src: GUESS (confidence: low)
    virtual void Unused53();
    // src: GUESS (confidence: low)
    virtual void Unused54();
    // src: GUESS (confidence: low)
    virtual void Unused55();
    // src: GUESS (confidence: low)
    virtual void Unused56();
    // src: GUESS (confidence: low)
    virtual void Unused57();
    // src: GUESS (confidence: low)
    virtual void Unused58();
    // src: GUESS (confidence: low)
    virtual void Unused59();
    // src: GUESS (confidence: low)
    virtual void Unused5a();
    // src: GUESS (confidence: low)
    virtual void Unused5b();
    // src: GUESS (confidence: low)
    virtual void Unused5c();
    // src: GUESS (confidence: low)
    virtual void Unused5d();
    // src: GUESS (confidence: low)
    virtual void Unused5e();
    // src: GUESS (confidence: low)
    virtual void Unused5f();
    // src: GUESS (confidence: low)
    virtual void Unused60();
    // src: GUESS (confidence: low)
    virtual void Unused61();
    // src: GUESS (confidence: low)
    virtual void Unused62();
    // src: GUESS (confidence: low)
    virtual void Unused63();
    // src: GUESS (confidence: low)
    virtual void Unused64();
    // src: GUESS (confidence: low)
    virtual void Unused65();
    // src: GUESS (confidence: low)
    virtual void Unused66();
    // src: GUESS (confidence: low)
    virtual void Unused67();
    // src: GUESS (confidence: low)
    virtual void Unused68();
    // src: GUESS (confidence: low)
    virtual void Unused69();
    // src: GUESS (confidence: low)
    virtual void Unused6a();
    // src: GUESS (confidence: low)
    virtual void Unused6b();
    // src: GUESS (confidence: low)
    virtual void Unused6c();
    // src: GUESS (confidence: low)
    virtual void Unused6d();
    // src: GUESS (confidence: low)
    virtual void Unused6e();
    // src: GUESS (confidence: low)
    virtual void Unused6f();
    // src: GUESS (confidence: low)
    virtual void Unused70();
    // src: GUESS (confidence: low)
    virtual void Unused71();
    // src: GUESS (confidence: low)
    virtual void Unused72();
    // src: GUESS (confidence: low)
    virtual void Unused73();
    // src: GUESS (confidence: low)
    virtual void Unused74();
    // src: GUESS (confidence: low)
    virtual void Unused75();
    // src: GUESS (confidence: low)
    virtual void Unused76();
    // src: GUESS (confidence: low)
    virtual void Unused77();
    // src: GUESS (confidence: low)
    virtual void Unused78();
    // src: GUESS (confidence: low)
    virtual void Unused79();
    // src: GUESS (confidence: low)
    virtual void Unused7a();
    // src: GUESS (confidence: low)
    virtual void Unused7b();
    // src: GUESS (confidence: low)
    virtual void Unused7c();
    // src: GUESS (confidence: low)
    virtual void Unused7d();
    // src: GUESS (confidence: low)
    virtual void Unused7e();
    // src: GUESS (confidence: low)
    virtual void Unused7f();
    // src: GUESS (confidence: low)
    virtual void Unused80();
    // src: GUESS (confidence: low)
    virtual void Unused81();
    // src: GUESS (confidence: low)
    virtual void Unused82();
    // src: GUESS (confidence: low)
    virtual void Unused83();
    // src: GUESS (confidence: low)
    virtual void Unused84();
    // src: GUESS (confidence: low)
    virtual void Unused85();
    // src: GUESS (confidence: low)
    virtual void Unused86();
    // src: GUESS (confidence: low)
    virtual void Unused87();
    // src: GUESS (confidence: low)
    virtual void Unused88();
    // src: GUESS (confidence: low)
    virtual void Unused89();
    // src: GUESS (confidence: low)
    virtual void Unused8a();
    // src: GUESS (confidence: low)
    virtual void Unused8b();
    // src: GUESS (confidence: low)
    virtual void Unused8c();
    // src: GUESS (confidence: low)
    virtual void Unused8d();
    // src: GUESS (confidence: low)
    virtual void Unused8e();
    // src: GUESS (confidence: low)
    virtual void Unused8f();
    // src: GUESS (confidence: low)
    virtual void Unused90();
    // src: GUESS (confidence: low)
    virtual void Unused91();
    // src: GUESS (confidence: low)
    virtual void Unused92();
    // src: GUESS (confidence: low)
    virtual void Unused93();
    // src: GUESS (confidence: low)
    virtual void Unused94();
    // src: GUESS (confidence: low)
    virtual void Unused95();
    // src: GUESS (confidence: low)
    virtual void Unused96();
    // src: GUESS (confidence: low)
    virtual void Unused97();
    // src: GUESS (confidence: low)
    virtual void Unused98();
    // src: GUESS (confidence: low)
    virtual void Unused99();
    // src: GUESS (confidence: low)
    virtual void Unused9a();
    // src: GUESS (confidence: low)
    virtual void Unused9b();
    // src: GUESS (confidence: low)
    virtual void Unused9c();
    // src: GUESS (confidence: low)
    virtual void Unused9d();
    // src: GUESS (confidence: low)
    virtual void Unused9e();
    // src: GUESS (confidence: low)
    virtual void Unused9f();
    // src: GUESS (confidence: low)
    virtual void Unuseda0();
    // src: GUESS (confidence: low)
    virtual void Unuseda1();
    // src: GUESS (confidence: low)
    virtual void Unuseda2();
    // src: GUESS (confidence: low)
    virtual void Unuseda3();
    // src: GUESS (confidence: low)
    virtual void Unuseda4();
    // src: GUESS (confidence: low)
    virtual void Unuseda5();
    // src: GUESS (confidence: low)
    virtual void Unuseda6();
    // src: GUESS (confidence: low)
    virtual void Unuseda7();
    // src: GUESS (confidence: low)
    virtual void Unuseda8();
    // src: GUESS (confidence: low)
    virtual void Unuseda9();
    // src: GUESS (confidence: low)
    virtual void Unusedaa();
    // src: GUESS (confidence: low)
    virtual void Unusedab();
    // src: GUESS (confidence: low)
    virtual void Unusedac();
    // src: GUESS (confidence: low)
    virtual void Unusedad();
    // src: GUESS (confidence: low)
    virtual void Unusedae();
    // src: GUESS (confidence: low)
    virtual void Unusedaf();
    // src: GUESS (confidence: low)
    virtual void Unusedb0();
    // src: GUESS (confidence: low)
    virtual void Unusedb1();
    // src: GUESS (confidence: low)
    virtual void Unusedb2();
    // src: GUESS (confidence: low)
    virtual void Unusedb3();
    // src: GUESS (confidence: low)
    virtual void Unusedb4();
    // src: GUESS (confidence: low)
    virtual void Unusedb5();
    // src: GUESS (confidence: low)
    virtual void Unusedb6();
    // src: GUESS (confidence: low)
    virtual void Unusedb7();
    // src: GUESS (confidence: low)
    virtual void Unusedb8();
    // src: GUESS (confidence: low)
    virtual void Unusedb9();
    // src: GUESS (confidence: low)
    virtual void Unusedba();
    // src: GUESS (confidence: low)
    virtual void Unusedbb();
    // src: GUESS (confidence: low)
    virtual void Unusedbc();
    // src: GUESS (confidence: low)
    virtual void Unusedbd();
    // src: GUESS (confidence: low)
    virtual void Unusedbe();
    // src: GUESS (confidence: low)
    virtual void Unusedbf();
    // src: GUESS (confidence: low)
    virtual void Unusedc0();
    // src: GUESS (confidence: low)
    virtual void Unusedc1();
    // src: GUESS (confidence: low)
    virtual void Unusedc2();
    // src: GUESS (confidence: low)
    virtual void Unusedc3();
    // src: GUESS (confidence: low)
    virtual void Unusedc4();
    // src: GUESS (confidence: low)
    virtual void Unusedc5();
    // src: GUESS (confidence: low)
    virtual void Unusedc6();
    // src: GUESS (confidence: low)
    virtual void Unusedc7();
    // src: GUESS (confidence: low)
    virtual void Unusedc8();
    // src: GUESS (confidence: low)
    virtual void Unusedc9();
    // src: GUESS (confidence: low)
    virtual void Unusedca();
    // src: GUESS (confidence: low)
    virtual void Unusedcb();
    // src: GUESS (confidence: low)
    virtual void Unusedcc();
    // src: GUESS (confidence: low)
    virtual void Unusedcd();
    // src: GUESS (confidence: low)
    virtual void Unusedce();
    // src: GUESS (confidence: low)
    virtual void Unusedcf();
    // src: GUESS (confidence: low)
    virtual void Unusedd0();
    // src: GUESS (confidence: low)
    virtual void Unusedd1();
    // src: GUESS (confidence: low)
    virtual void Unusedd2();
    // src: GUESS (confidence: low)
    virtual void Unusedd3();
    // src: GUESS (confidence: low)
    virtual void Unusedd4();
    // src: GUESS (confidence: low)
    virtual void Unusedd5();
    // src: GUESS (confidence: low)
    virtual void Unusedd6();
    // src: GUESS (confidence: low)
    virtual void Unusedd7();
    // src: GUESS (confidence: low)
    virtual void Unusedd8();
    // src: GUESS (confidence: low)
    virtual void Unusedd9();
    // src: GUESS (confidence: low)
    virtual void Unusedda();
    // src: GUESS (confidence: low)
    virtual void Unuseddb();
    // src: GUESS (confidence: low)
    virtual void Unuseddc();
    // src: GUESS (confidence: low)
    virtual void Unuseddd();
    // src: GUESS (confidence: low)
    virtual void Unusedde();
    // src: GUESS (confidence: low)
    virtual void Unuseddf();
    // src: GUESS (confidence: low)
    virtual void Unusede0();
    // src: GUESS (confidence: low)
    virtual void Unusede1();
    // src: GUESS (confidence: low)
    virtual void Unusede2();
    // src: GUESS (confidence: low)
    virtual void Unusede3();
    // src: GUESS (confidence: low)
    virtual void Unusede4();
    // src: GUESS (confidence: low)
    virtual void Unusede5();
    // src: GUESS (confidence: low)
    virtual void Unusede6();
    // src: GUESS (confidence: low)
    virtual void Unusede7();
    // src: GUESS (confidence: low)
    virtual void Unusede8();
    // src: GUESS (confidence: low)
    virtual void Unusede9();
    // src: GUESS (confidence: low)
    virtual void Unusedea();
    // src: GUESS (confidence: low)
    virtual void Unusedeb();
    // src: GUESS (confidence: low)
    virtual void Unusedec();
    // src: GUESS (confidence: low)
    virtual void Unuseded();
    // src: GUESS (confidence: low)
    virtual void Unusedee();
    // src: GUESS (confidence: low)
    virtual void Unusedef();
    // src: GUESS (confidence: low)
    virtual void Unusedf0();
    // src: GUESS (confidence: low)
    virtual void Unusedf1();
    // src: GUESS (confidence: low)
    virtual void Unusedf2();
    // src: GUESS (confidence: low)
    virtual void Unusedf3();
    // src: GUESS (confidence: low)
    virtual void Unusedf4();
    // src: GUESS (confidence: low)
    virtual void Unusedf5();
    // src: GUESS (confidence: low)
    virtual void Unusedf6();
    // src: GUESS (confidence: low)
    virtual void Unusedf7();
    // src: GUESS (confidence: low)
    virtual void Unusedf8();
    // src: GUESS (confidence: low)
    virtual void Unusedf9();
    // src: GUESS (confidence: low)
    virtual void Unusedfa();
    // src: GUESS (confidence: low)
    virtual void Unusedfb();
    // src: GUESS (confidence: low)
    virtual void Unusedfc();
    // src: GUESS (confidence: low)
    virtual void Unusedfd();
    // src: GUESS (confidence: low)
    virtual void Unusedfe();
    // src: GUESS (confidence: low)
    virtual void Unusedff();
    // src: GUESS (confidence: low)
    virtual void Unused100();
    // src: GUESS (confidence: low)
    virtual void OnSeatChanged(int iPlayer);
};
// src: GUESS (confidence: low)
struct EngineOwner_007cbdc0
{
    char m_ac0000[0x1460];
    Engine_007cbdc0* m_pEngine;  // +0x1460
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_007cbdc0* g_pEngineOwner_007cbdc0;
// src: GUESS (confidence: low) [0x02c63de8]
extern int g_iPending_007cbdc0;
// src: GUESS (confidence: low) [0x007cb630]
void* AllocTrace_007cb630();

// src: GUESS (confidence: low)
class SwapMessage_007cbdc0
{
public:
    // src: GUESS (confidence: low)
    __forceinline int GetFirst() const { return m_iFirst; }
    // src: GUESS (confidence: low)
    __forceinline int GetSecond() const { return m_iSecond; }
    // src: GUESS (confidence: low) [0x007cbdc0]
    void Execute(Session_007cbdc0* pSession);

    char m_ac00[0x30];
    int m_iSecond;      // +0x30
    int m_iFirst;       // +0x34
    bool m_bClearClaim; // +0x38
};

void SwapMessage_007cbdc0::Execute(Session_007cbdc0* pSession)
{
    GameHandle_007cbdc0 kGame(CreateGameHandle_007cbdc0().Detach());
    GameExtras_007cbdc0* pExtras = kGame->QueryInterface(g_kExtrasId_007cbdc0);
    pSession->GetLobby()->SwapSeats(GetFirst(), GetSecond());
    pSession->UpdateSeat(GetSecond());
    pSession->UpdateSeat(GetFirst());

    int iFirstStatus = kGame->GetSlotStatus(GetFirst());
    int iSecondStatus = kGame->GetSlotStatus(GetSecond());
    kGame->SetSlotStatus(GetSecond(), iFirstStatus);
    kGame->SetSlotStatus(GetFirst(), iSecondStatus);

    if (GetFirst() == kGame->GetActivePlayer())
        kGame->SetActivePlayer(GetSecond());
    else if (GetSecond() == kGame->GetActivePlayer())
        kGame->SetActivePlayer(GetFirst());
    if (m_bClearClaim)
        kGame->SetSlotClaim(GetFirst(), 2);

    std::string strFirst = kGame->GetNickname(GetFirst());
    std::string strSecond = kGame->GetNickname(GetSecond());
    kGame->SetNickname(GetSecond(), strFirst);
    kGame->SetNickname(GetFirst(), strSecond);

    g_pEngineOwner_007cbdc0->m_pEngine->OnSeatChanged(GetFirst());
    g_pEngineOwner_007cbdc0->m_pEngine->OnSeatChanged(GetSecond());
    g_iPending_007cbdc0 = 0;
    AllocTrace_007cb630();
    if (pExtras != 0)
        pExtras->UpdateSeats();
}
