// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_8014CF58(void *);
extern unsigned char fn_80228CD8(void *);
int fn_8004F76C(void *self) {
    unsigned int state = fn_8014CF58(*(void **)((char *)self + 0x10)) + 0x1a4;
    if (state != 0 && fn_80228CD8((void *)state) == 8) {
        return 1;
    }
    return 0;
}
