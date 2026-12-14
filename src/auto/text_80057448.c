// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk80057448 {
    unsigned char pad_00[0x10];
    void *unk_10;
} Unk80057448;

#pragma use_lmw_stmw on
extern int fn_8004B4C4(int);
extern int fn_8014D1B0(void *);
extern int fn_8014D1C8(void *);
unsigned short fn_80057448(char *self, int mode, short id)
{
    int i;
    unsigned short count = 0;
    for (i = 0; i < 0x144; i++) {
        void *obj = *(void **)(self + 0x770 + i * 4);
        if (fn_8004B4C4((int)obj)) {
            int v = -1;
            if (mode < 0) {
                if (id == fn_8014D1C8(obj)) {
                    count++;
                } else if (id == fn_8014D1B0(obj)) {
                    count++;
                }
            } else {
                if (mode == 0) {
                    v = fn_8014D1C8(obj);
                } else if (mode == 1) {
                    v = fn_8014D1B0(obj);
                }
                if (v == id) {
                    count++;
                }
            }
        }
    }
    return count;
}

