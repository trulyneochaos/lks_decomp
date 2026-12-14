// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline void* booleanize(unsigned char v) {
    return (v != 0) & (v < 1) ? (void*)1 : 0;
}

#pragma use_lmw_stmw on
extern unsigned char lbl_804A1178[];
extern unsigned char lbl_804A18B7[];
void fn_8014D324(char* self, unsigned int index, void* value);
void fn_8014D564(char* self, unsigned int index, void* value);
#pragma use_lmw_stmw on
void fn_8014D254(char* self, unsigned int arg) {
    unsigned char* a;
    unsigned char* b;
    unsigned char* aend;
    unsigned char* bend;
    unsigned int i;

    if (arg >= 5) {
        return;
    }
    a = lbl_804A1178 + arg * 0x109;
    b = lbl_804A18B7 + arg * 0x100;
    aend = a + 0x100;
    bend = b + 0x100;
    for (i = 0; a < aend; i++) {
        if (a[0] < 2) {
            fn_8014D324(self, i, (void*)((a[0] != 0) & !!a[0]));
        }
        if (b[0] < 2) {
            fn_8014D564(self, i, (void*)((b[0] != 0) & !!b[0]));
        }
        a++;
        b++;
    }
}
