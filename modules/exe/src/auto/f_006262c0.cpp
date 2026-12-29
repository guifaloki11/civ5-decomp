extern "C" const char* g_aszPathMacros_00625db0[4];
// src: GUESS (confidence: low) [0x00968e54]
extern const char g_szTerrain_006262c0[];
// src: GUESS (confidence: low) [0x00968d99]
extern const char g_szWeapon_006262c0[];
// src: GUESS (confidence: low) [0x00968d9a]
extern const char g_szMaterial_006262c0[];
// src: GUESS (confidence: low) [0x00968e5c]
extern const char g_szBaseTerrain_006262c0[];
// src: GUESS (confidence: low)
class AssetPaths_006262c0
{
public:
    void Expand(const char* pszPath, char* pszResult);
    // src: GUESS (confidence: low) [0x006261c0]
    void Replace(const char* pszPath, const char** ppszNames, const char** ppszValues, int iCount, char* pszResult);
};
// src: GUESS (confidence: low) [0x006262c0]
void AssetPaths_006262c0::Expand(const char* pszPath, char* pszResult)
{
    const char* apszValues[4] = { g_szTerrain_006262c0, g_szWeapon_006262c0, g_szMaterial_006262c0, g_szBaseTerrain_006262c0 };
    Replace(pszPath, g_aszPathMacros_00625db0, apszValues, 4, pszResult);
}
