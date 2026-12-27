// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void SetMaxVolumeDistance__Q34nw4r3snd15Sound3DListenerFf(void*, float);

extern const float lbl_8055AA98;
extern const float lbl_8055AA7C;

static inline void Apply8015D7D8(void* obj, float v) {
    if (v <= lbl_8055AA98) {
        v = lbl_8055AA7C;
    }
    SetMaxVolumeDistance__Q34nw4r3snd15Sound3DListenerFf(obj, v);
}

void fn_8015D7D8(char* self, float v)
{
    unsigned int i;
    Apply8015D7D8(self + 0x484, v);
    Apply8015D7D8(self + 0x4fc, v);
    for (i = 0; i < 5; i++) {
        Apply8015D7D8(self + 0x484 + (unsigned char)(i + 2) * 0x78, v);
    }
    if (*(unsigned char*)(self + 0x10b5) != 0) {
        Apply8015D7D8(self + 0xb8c, v);
    }
    if (*(unsigned char*)(self + 0x10b6) != 0) {
        Apply8015D7D8(self + 0xc04, v);
    }
    if (*(unsigned char*)(self + 0x10b7) != 0) {
        Apply8015D7D8(self + 0xc7c, v);
    }
    if (*(unsigned char*)(self + 0x10b4) == 0) {
        for (i = 8; i < 15; i++) {
            Apply8015D7D8(self + 0x484 + (unsigned char)i * 0x78, v);
        }
    }
    Apply8015D7D8(self + 0xcf4, v);
}
