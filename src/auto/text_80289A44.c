// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804A9A38[];
extern const float lbl_8055D0D8;
extern const float lbl_8055D0DC;
void dtor_8027E580(void *);
void fn_8027E518(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_8027E934(void *, int);

void *fn_80289A44(void *self, int arg) {
    char *p = (char *)self;
    int off, i;
    *(int *)(p + 4) = arg;
    *(void **)p = lbl_804A9A38;
    __construct_array(p + 8, (void *)fn_8027E518, (void *)dtor_8027E580, 0x10, 4);
    *(float *)(p + 0x48) = lbl_8055D0D8;
    *(float *)(p + 0x4c) = lbl_8055D0D8;
    *(float *)(p + 0x50) = lbl_8055D0DC;
    i = 0;
    off = 0;
    do {
        fn_8027E934(p + 8 + off, i == 0 ? 0x7fffffff : 1);
        i++;
        off += 0x10;
    } while (i < 4);
    return self;
}
