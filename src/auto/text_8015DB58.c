// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055AA98, lbl_8055AA7C;
extern void SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(void *, float);
void fn_8015DB58(char* self, float v)
{
    unsigned int i;
    float value;
    value = v;
    if (value <= lbl_8055AA98) value = lbl_8055AA7C;
    SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(self + 0x484, value);
    value = v;
    if (value <= lbl_8055AA98) value = lbl_8055AA7C;
    SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(self + 0x4fc, value);
    for (i = 0; i < 5; i++) {
        value = v;
        if (value <= lbl_8055AA98) value = lbl_8055AA7C;
        SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(self + 0x484 + (unsigned char)(i + 2) * 0x78, value);
    }
    if (*(unsigned char*)(self + 0x10b5) != 0) {
        value = v;
        if (value <= lbl_8055AA98) value = lbl_8055AA7C;
        SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(self + 0xb8c, value);
    }
    if (*(unsigned char*)(self + 0x10b6) != 0) {
        value = v;
        if (value <= lbl_8055AA98) value = lbl_8055AA7C;
        SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(self + 0xc04, value);
    }
    if (*(unsigned char*)(self + 0x10b7) != 0) {
        value = v;
        if (value <= lbl_8055AA98) value = lbl_8055AA7C;
        SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(self + 0xc7c, value);
    }
    if (*(unsigned char*)(self + 0x10b4) == 0) {
        for (i = 8; i < 15; i++) {
            value = v;
            if (value <= lbl_8055AA98) value = lbl_8055AA7C;
            SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(self + 0x484 + (unsigned char)i * 0x78, value);
        }
    }
    value = v;
    if (value <= lbl_8055AA98) value = lbl_8055AA7C;
    SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(self + 0xcf4, value);
}
