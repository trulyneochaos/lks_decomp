// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557608[];

extern unsigned long fn_8005FE94(void);
extern void *fn_8020A620(void);
extern int fn_8020CA30(void *, char *);
extern int fn_80181F60(char *, int);
extern int fn_8008D868(int, char *);

int fn_802BE85C(void *param_1)
{
    void *p;
    int i;
    int n;
    int id;

    id = *(short *)((char *)param_1 + 0x16);
    if (id >= 0) {
        if (fn_8008D868(0, lbl_80557608) == 0)
            return 0;
    }
    id = *(short *)((char *)param_1 + 0x12);
    if (id > 0) {
        p = fn_8020A620();
        n = *(int *)((char *)p + 0x1c);
        for (i = 0; i < n; i++) {
            if (*(int *)(*(char **)((char *)p + 0x20) + i * 0x2c + 4) == id)
                break;
        }
        if (i == n)
            p = 0;
        if (p == 0)
            return 0;
        n = fn_8020CA30(p, lbl_80557608);
        if (*(unsigned char *)((char *)param_1 + 0x15) == 1) {
            if (n == 1)
                return 0;
        } else if (n != 0) {
            return 0;
        }
    }
    return 1;
}
