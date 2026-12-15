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
float CalcPitchRatio__Q44nw4r3snd6detail4UtilFi(int pitch)
{
    float ratio = lbl_8055D138;
    int octave = 0;
    if (pitch < 0) {
        octave -= (0xbff - pitch) / 0xc00;
        pitch += -(octave * 0xc00);
    } else if (pitch >= 0xc00) {
        octave += pitch / 0xc00;
        pitch -= octave * 0xc00;
    }
    if (octave > 0) {
        int i = octave;
        while (i > 0) {
            ratio *= lbl_8055D13C;
            i--;
        }
    } else if (octave < 0) {
        int i = -octave;
        while (i > 0) {
            ratio *= lbl_8055D140;
            i--;
        }
    }
    if (pitch != 0) {
        ratio *= NoteTable__Q44nw4r3snd6detail4Util[pitch >> 8];
    }
    if (pitch % 0x100 != 0) {
    }
    return ratio;
}
