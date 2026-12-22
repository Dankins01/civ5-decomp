#include "MessageHandlers.h"

// src: LIB
struct D3DXMATRIX
{
    float m[4][4];
};

// src: GUESS (confidence: low)
struct Matrix44_0050cf50
{
    float m[4][4];
};

// src: GUESS (confidence: low) [0x00c165a0]
extern D3DXMATRIX g_kScreenMatrix_0050d010;
// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix44_0050cf50 g_viewProj_0050cf50;
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iUnk_004c5090;

// src: GUESS (confidence: low)
struct ViewMessage_004c5090
{
    int m_iUnk00;                     // src: GUESS (confidence: low)
    D3DXMATRIX m_kScreen;             // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_kViewProj;    // src: GUESS (confidence: low)
};

// Sends the current view matrices to the handler of the current context.
// src: GUESS (confidence: low) [0x004c5090]
void PostViewMatrices_004c5090()
{
    ViewMessage_004c5090 kMessage;
    kMessage.m_iUnk00 = g_iUnk_004c5090;
    kMessage.m_kScreen = g_kScreenMatrix_0050d010;
    kMessage.m_kViewProj = g_viewProj_0050cf50;
    MessageHandler& kHandler =
        g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x25];
    kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
}
