// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D138;
extern const float lbl_8055D13C;
extern const float lbl_8055D140;
extern const float NoteTable__Q44nw4r3snd6detail4Util[12];
extern const float PitchTable__Q44nw4r3snd6detail4Util[256];

static inline unsigned int UDiv(unsigned int a, unsigned int b)
{
    return a / b;
}

static unsigned int s_OctaveUnit = 0xc00;
float CalcPitchRatio__Q44nw4r3snd6detail4UtilFi(int pitch)
{
    float ratio = lbl_8055D138;
    int octave = 0;
    int i;
    if (pitch < 0) {
        octave = -UDiv(0xbff - pitch, 0xc00u);
        pitch += octave * -0xc00;
    } else if (pitch >= 0xc00) {
        octave = UDiv(pitch, 0xc00u);
        pitch -= octave * 0xc00;
    }
    if ((unsigned int)octave >= 0x80000000u) {
        i = -octave;
        while (i) {
            ratio *= lbl_8055D140;
            i--;
        }
    } else if (octave > 0) {
        i = octave;
        while (i) {
            ratio *= lbl_8055D13C;
            i--;
        }
    }
    if ((pitch >> 8) != 0) {
        ratio *= NoteTable__Q44nw4r3snd6detail4Util[pitch >> 8];
    }
    if ((pitch << 24) != 0) {
        ratio *= PitchTable__Q44nw4r3snd6detail4Util[pitch & 0xff];
    }
    return ratio;
}
