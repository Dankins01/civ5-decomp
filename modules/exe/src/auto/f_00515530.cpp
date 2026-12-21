// Saves an RLE-packed layer set: a version (20), then four arrays, each as its count followed by
// the raw bytes. The same object as RleLayers_00515620 in f_00515620.cpp.
#include "FDataStream.h"

// FDataStream.h does not declare the stream's virtual functions yet; this stands in for its
// third slot, the raw write (size, data) that the header's comment describes.
// c5d-review: cast to a stand-in interface for FDataStream's third virtual slot; the clean fix
// is declaring the virtuals in include/FDataStream.h.
// src: GUESS (confidence: low)
class RawWriter_00515530
{
public:
    virtual void Slot0();
    virtual void Slot1();
    // src: GUESS (confidence: low)
    virtual void WriteBytes(unsigned int uiBytes, const void* pData);
};

// src: GUESS (confidence: low)
struct LayerRecord_00515530
{
    char m_ac[0x56c];
};

// src: GUESS (confidence: low)
class RleLayers_00515530
{
public:
    // src: GUESS (confidence: low) [0x00515530]
    void Save(FDataStream& kStream) const;

    char m_pad000[0x154];
    // src: GUESS (confidence: low)
    LayerRecord_00515530* m_pkRecords;  // +0x154
    // src: GUESS (confidence: low)
    int m_iNumRecords;                  // +0x158
    char m_pad15c[0x80160 - 0x15c];
    // src: GUESS (confidence: low)
    unsigned char* m_pucData;           // +0x80160
    // src: GUESS (confidence: low)
    int m_iDataSize;                    // +0x80164
    char m_pad80168[0x4];
    // src: GUESS (confidence: low)
    unsigned short* m_pusRuns;          // +0x8016c
    // src: GUESS (confidence: low)
    int m_iNumRuns;                     // +0x80170
    char m_pad80174[0x4];
    // src: GUESS (confidence: low)
    int* m_piRowOffsets;                // +0x80178
    // src: GUESS (confidence: low)
    int m_iNumRows;                     // +0x8017c
};

void RleLayers_00515530::Save(FDataStream& kStream) const
{
    RawWriter_00515530& kRaw = (RawWriter_00515530&)kStream;
    unsigned int uiVersion = 20;
    kStream << uiVersion;
    kStream << (unsigned int)m_iNumRows;
    kRaw.WriteBytes(m_iNumRows * sizeof(int), m_piRowOffsets);
    kStream << (unsigned int)m_iDataSize;
    kRaw.WriteBytes(m_iDataSize, m_pucData);
    kStream << (unsigned int)m_iNumRuns;
    kRaw.WriteBytes(m_iNumRuns * sizeof(unsigned short), m_pusRuns);
    kStream << (unsigned int)m_iNumRecords;
    kRaw.WriteBytes(m_iNumRecords * sizeof(LayerRecord_00515530), m_pkRecords);
}
