// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055AA98;
extern float lbl_8055AA7C;
void SetMaxVolumeDistance__Q34nw4r3snd15Sound3DListenerFf(void* self, int arg, float f);
void fn_8015D634(void* self, int arg, float f) {
    if (f <= lbl_8055AA98) {
        f = lbl_8055AA7C;
    }
    SetMaxVolumeDistance__Q34nw4r3snd15Sound3DListenerFf((char*)self + arg * 0x78 + 0x484, arg, f);
}

void SetUnitDistance__Q34nw4r3snd15Sound3DListenerFf(void* self, int arg, float f);
void fn_8015D658(void* self, int arg, float f) {
    if (f <= lbl_8055AA98) {
        f = lbl_8055AA7C;
    }
    SetUnitDistance__Q34nw4r3snd15Sound3DListenerFf((char*)self + arg * 0x78 + 0x484, arg, f);
}

void SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(void* self, int arg, float f);
void fn_8015D67C(void* self, int arg, float f) {
    if (f <= lbl_8055AA98) {
        f = lbl_8055AA7C;
    }
    SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf((char*)self + arg * 0x78 + 0x484, arg, f);
}
