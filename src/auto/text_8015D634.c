// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055AA98;
extern float lbl_8055AA7C;
void fn_802895B0(void* self, int arg, float f);
#pragma scheduling off
void fn_8015D634(void* self, int arg, float f) {
    if (f <= lbl_8055AA98) {
        f = lbl_8055AA7C;
    }
    fn_802895B0((char*)self + arg * 0x78 + 0x484, arg, f);
}

void fn_80289618(void* self, int arg, float f);
void fn_8015D658(void* self, int arg, float f) {
    if (f <= lbl_8055AA98) {
        f = lbl_8055AA7C;
    }
    fn_80289618((char*)self + arg * 0x78 + 0x484, arg, f);
}

void fn_8028954C(void* self, int arg, float f);
void fn_8015D67C(void* self, int arg, float f) {
    if (f <= lbl_8055AA98) {
        f = lbl_8055AA7C;
    }
    fn_8028954C((char*)self + arg * 0x78 + 0x484, arg, f);
}

#pragma scheduling reset
