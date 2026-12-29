// src: GUESS (confidence: low)
class Stream_0087e490
{
public:
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fFrom, float fTo, int iFlags);
};
// src: GUESS (confidence: low)
struct Track_0087e490
{
    int m_iBusy;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    Stream_0087e490* m_pkStream;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Tracks_0087e490
{
    Track_0087e490* begin() { return m_pkFirst; }
    Track_0087e490* end() { return m_pkLast; }
    int m_i00;  // src: GUESS (confidence: low)
    Track_0087e490* m_pkFirst;  // src: GUESS (confidence: low)
    Track_0087e490* m_pkLast;  // src: GUESS (confidence: low)
    Track_0087e490* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mixer_0087e490
{
public:
    void SetActive(bool bActive);
    Tracks_0087e490 m_kMusic;  // src: GUESS (confidence: low)
    Tracks_0087e490 m_kEffects;  // src: GUESS (confidence: low)
    int m_ai20[4];  // src: GUESS (confidence: low)
    bool m_b0 : 1;
    bool m_b1 : 1;
    bool m_b2 : 1;
    bool m_b3 : 1;
    bool m_bActive : 1;
};
// src: GUESS (confidence: low) [0x0087e490]
void Mixer_0087e490::SetActive(bool bActive)
{
    if (m_bActive != bActive)
    {
        m_bActive = bActive;
        if (!m_bActive)
        {
            for (Track_0087e490* pkTrack = m_kMusic.begin(); pkTrack != m_kMusic.end(); ++pkTrack)
            {
                if (pkTrack->m_pkStream && !pkTrack->m_iBusy)
                {
                    pkTrack->m_pkStream->Stop(1.0f, 0.0f, 0);
                    pkTrack->m_pkStream = 0;
                }
            }
            for (Track_0087e490* pkTrack = m_kEffects.begin(); pkTrack != m_kEffects.end(); ++pkTrack)
            {
                if (pkTrack->m_pkStream && !pkTrack->m_iBusy)
                {
                    pkTrack->m_pkStream->Stop(1.0f, 0.0f, 0);
                    pkTrack->m_pkStream = 0;
                }
            }
        }
    }
}
