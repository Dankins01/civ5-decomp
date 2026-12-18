// c5d-cflags: -/Ob1 +/Ob0
#include <cstdio>
#include <string>

// src: GUESS (confidence: low)
class NetDiploChatFormatter {
public:
    unsigned char pad[0x30];
    int m_player;
    int m_toPlayer;
    std::string m_text;

    void Format(char* buf, size_t size);
};

void NetDiploChatFormatter::Format(char* buf, size_t size) {
    int toPlayer = m_toPlayer;
    const char* text = m_text.c_str();
    sprintf_s(buf, size, "NetDiploChat : Player %d diplo said \"%s\" to %d", m_player, text, toPlayer);
}
