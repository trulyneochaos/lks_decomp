// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049BD40[];
extern char* lbl_80557A30;

static inline char* fn_80231970_entry(unsigned short i) {
    return *(char**)(lbl_80557A30 + 0xf8) + i * 0x28;
}

extern char lbl_8049BD40[];
extern char* lbl_80557A30;
unsigned short fn_80231958(void* p) { return (*(unsigned short**)((char*)p + 8))[0]; }

unsigned short fn_80231964(void* p) { return (*(unsigned short**)((char*)p + 8))[1]; }

void fn_80231970(void** out, void* p, int idx) {
    out[1] = 0;
    out[0] = lbl_8049BD40;
    out[1] = (unsigned short)((*(unsigned short**)((char*)p + 8))[2] + idx) * 0x28 + (*(char**)(lbl_80557A30 + 0xf8));
}

unsigned short fn_802319AC(void* p) { return (*(unsigned short**)((char*)p + 8))[3]; }

unsigned short fn_802319B8(void* p) { return (*(unsigned short**)((char*)p + 8))[4]; }

unsigned short fn_802319C4(void* p) { return (*(unsigned short**)((char*)p + 8))[5]; }

float fn_802319D0(void* p) { return *(float*)((char*)*(void**)((char*)p + 8) + 0x10); }

