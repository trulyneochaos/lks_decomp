// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern volatile int lbl_804E2200;
extern char lbl_804E2228[];
extern char lbl_804AF12C[];
extern char lbl_804AF104[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg);
extern int fn_803150D8(void *dst, void *src);

void fn_80325FAC(char *self, int idx)
{
    int frame[2];
    int cur = *(int *)self;

    frame[0] = cur;
    if (idx >= 0) {
        if (idx < 0x20) {
            if (cur != 0) {
                if (*(int *)((char *)&lbl_804E2200 + 4) == idx) {
                    if (cur == 0) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF12C, 0x8f, lbl_804AF104);
                    }
                    if (memcmp(frame, (char *)&lbl_804E2200 + 8 + idx * 0x30, 0x30) != 0) {
                        lbl_804E2200 = 0;
                        fn_803150D8(frame, (char *)&lbl_804E2200 + 8 + idx * 0x30);
                    }
                }
            }
        }
    }
}
