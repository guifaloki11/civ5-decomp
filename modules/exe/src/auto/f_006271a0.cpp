// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
#include <math.h>
// src: GUESS (confidence: low)
struct Vector_006271a0
{
    Vector_006271a0(const Vector_006271a0& kOther);
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_006271a0
{
public:
    float GetHeading(float fTime);
private:
    // src: GUESS (confidence: low) [0x00626fa0]
    Vector_006271a0 GetDirection(float fTime, int iMode);
};
// src: GUESS (confidence: low) [0x006271a0]
float Camera_006271a0::GetHeading(float fTime)
{
    Vector_006271a0 kDirection = GetDirection(fTime, 1);
    float fX = kDirection.m_fX;
    float fY = kDirection.m_fY;
    float fLength = sqrtf(kDirection.m_fX * kDirection.m_fX + kDirection.m_fY * kDirection.m_fY + kDirection.m_fZ * kDirection.m_fZ);
    if (fLength > 0.0f)
    {
        float fInverse = 1.0f / fLength;
        fX *= fInverse;
        fY *= fInverse;
        return atan2f(fY, fX) + 1.5707964f;
    }
    return 0.0f;
}
