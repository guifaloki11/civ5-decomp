// src: GUESS (confidence: low)
struct Matrix_00657170
{
    float m_af[16];  // src: GUESS (confidence: low)
};
extern "C" Matrix_00657170* __stdcall D3DXMatrixTranslation(Matrix_00657170* pkOut, float fX, float fY, float fZ);
// src: GUESS (confidence: low)
struct Release_00657170
{
    __int64 m_iHandle;  // src: GUESS (confidence: low)
    __int64 m_iNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Create_00657170
{
    Matrix_00657170 m_kWorld;  // src: GUESS (confidence: low)
    __int64 m_iHandle;  // src: GUESS (confidence: low)
    __int64 m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiEffect;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005fde40]
void* AllocTrace_005fde40();
// src: GUESS (confidence: low) [0x005fdea0]
void* AllocTrace_005fdea0();
// src: GUESS (confidence: low)
class Crc32_00881060
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* szText, unsigned int uiLength, unsigned int uiSeed) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern const Crc32_00881060 g_kCrc32_00881060;
// src: GUESS (confidence: low)
struct Tile_00657170
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    int m_ai08[3];  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    int m_ai20[26];  // src: GUESS (confidence: low)
    __int64 m_iEffect;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00657170]
void __stdcall UpdateSmoke_00657170(Tile_00657170* pkTile)
{
    if (pkTile->m_iEffect)
    {
        Release_00657170* pkRelease = (Release_00657170*)AllocTrace_005fde40();
        pkRelease->m_iHandle = pkTile->m_iEffect;
        pkRelease->m_iNext = 0;
        pkTile->m_iEffect = 0;
    }
    if (pkTile->m_ucKind == 8)
    {
        pkTile->m_iEffect = (int)pkTile;
        Create_00657170* pkCreate = (Create_00657170*)AllocTrace_005fdea0();
        pkCreate->m_fScale = 1.0f;
        D3DXMatrixTranslation(&pkCreate->m_kWorld, pkTile->m_fX, pkTile->m_fY, pkTile->m_fZ);
        pkCreate->m_iHandle = pkTile->m_iEffect;
        pkCreate->m_iNext = 0;
        pkCreate->m_uiEffect = g_kCrc32_00881060.Update("ART_DEF_VEFFECT_FARM_PILLAGED_SMOKE_01", 0x26, 0xffffffff);
    }
}
