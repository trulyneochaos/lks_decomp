// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char *unk0;
    unsigned char count;
    char *array;
} Unk8020AD94;
extern char lbl_804744A1[];
extern char *lbl_805579B0;
extern char *lbl_805579B8;
extern void *fn_80126334(void *);
extern void *fn_8007342C(unsigned int, void *);
extern void *__construct_new_array(void *, void (*)(void *), void (*)(void *), unsigned int, unsigned int);
extern void fn_8007351C(void *, void *);
extern void fn_803C7660(int, int, int);
extern int OSReport(const char *, ...);
extern char *fn_8007CAA0(void *);
extern char *fn_80073314(char *, void *);
extern short fn_80052AA4(void *);
extern float fn_80052B98(void);
extern void fn_80074090(void *);
typedef struct {
    unsigned int unk0;
    void (*(unk4[1]))(void);
} Unk8020AD94_Arr;
#pragma use_lmw_stmw on
void fn_8020AD94(int arg0, char *arg1)
{
    char *s;
    int i;
    char *arr;

    s = fn_80126334(lbl_805579B8 + 0x2c);
    s[4] = arg0 - 1;
    if ((unsigned char)(arg0 - 1) != 0) {
        arr = fn_8007342C((unsigned char)(arg0 - 1) * 8 + 0x10, lbl_805579B0);
        if (arr != 0) {
            arr = __construct_new_array(arr, fn_80074090, 0, 8, (unsigned char)(arg0 - 1));
        }
        fn_8007351C(arr, lbl_805579B0);
        fn_803C7660(0, 0, 0);
        *(char **)(s + 8) = arr;
    } else {
        OSReport(lbl_804744A1 + 0x3f);
    }
    *(char **)s = fn_80073314(fn_8007CAA0(arg1), lbl_805579B0);
    for (i = 0; (unsigned char)i < (unsigned char)s[4]; i++) {
        if (arg1[i * 8 + 8] == 2) {
            *(int *)(*(char **)(s + 8) + i * 8) = 0;
            *(short *)(*(char **)(s + 8) + i * 8 + 4) = fn_80052AA4(arg1);
        } else if (arg1[i * 8 + 8] == 3) {
            *(int *)(*(char **)(s + 8) + i * 8) = 1;
            *(float *)(*(char **)(s + 8) + i * 8 + 4) = fn_80052B98();
        } else if (arg1[i * 8 + 8] == 1) {
            *(int *)(*(char **)(s + 8) + i * 8) = 2;
            *(char **)(*(char **)(s + 8) + i * 8 + 4) = fn_80073314(fn_8007CAA0(arg1), lbl_805579B0);
        }
    }
}
