// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045F69C[];
extern int printf(const char *, ...);
extern int OSReport(const char *, ...);
extern void *fn_800733D0(int);
extern void dtor_800733D8(void *);
extern void fn_80074090(void *);
extern void *__construct_new_array(void *, void (*)(void *), void (*)(void *), int, int);
extern void fn_803C7660(int, int, int);
extern void fn_80077EB8(void *, void *);
extern void exit(int);

typedef struct Unk80073E74 {
    void **arr;
    char *end;
    char *unk08;
    char *unk0c;
    int unk10;
    void *unk14;
    void *unk18;
    void *unk1c;
    char pad[0x145 - 0x20];
    unsigned char flag145;
    unsigned char flag146;
} Unk80073E74;

int fn_80073E74(char *self, int count, void *arg)
{
    void *arr;
    int ok;

    if (self != 0 && self[0x145] != 0) {
        dtor_800733D8((char *)*(void **)self - 16);
        self[0x145] = 0;
        *(int *)self = 0;
        *(int *)(self + 4) = 0;
    }
    if (count <= 0) {
        self[0x146] = 0;
        return 0;
    }
    if (arg != 0) {
        arr = __construct_new_array(arg, (void *)0x80074090, 0, 8, count);
    } else {
        fn_803C7660(0, 0, 0);
        arr = 0;
    }
    *(void **)self = arr;
    if (arr == 0) {
        printf(lbl_8045F69C + 3);
        return 0;
    }
    OSReport(lbl_8045F69C + 0xf);
    OSReport(lbl_8045F69C + 0x19);
    OSReport(lbl_8045F69C + 0x43);
    ok = 0;
    arr = fn_800733D0(count * 8 + 0x10);
    if (arr != 0) {
        ok = 1;
        arr = __construct_new_array(arr, (void *)0x80074090, 0, 8, count);
    }
    *(void **)self = arr;
    if (arr == 0) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x6d);
        if (*(int *)(self + 0x14) != 0 && *(int *)(self + 0x10) != 0) {
            OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0x6d);
        }
        fn_80077EB8(self, *(char **)(self + 0x14) + *(int *)(self + 0x10) * 4);
        exit(1);
    }
    self[0x145] = 1;
    *(char **)(self + 4) = (char *)*(int *)self + count * 8;
    ok = 0;
    if (*(void **)self != 0 && *(void **)(self + 4) != 0 && *(void **)(self + 0x18) != 0 && *(void **)(self + 0x14) != 0) {
        ok = 1;
    }
    self[0x146] = ok;
    return 1;
}
