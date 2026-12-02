// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80081A94(void *);
extern void fn_80081DBC(void *, int);
void fn_80080A48(unsigned char *self) {
    int off;
    unsigned char i;

    for (i = 0; i < self[0x24]; i++) {
        if (self[0x24] > i) {
            off = i * 0x150;
            if (fn_80081A94((void *)(*(int *)(self + 0x28) + off)) != 0) {
                fn_80081DBC((void *)(*(int *)(self + 0x28) + off), 0);
            }
        }
    }
}
