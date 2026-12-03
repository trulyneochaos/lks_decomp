// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int x, y, z; } Vec;

extern int lbl_80557568;
extern char *fn_80056288(char *p);
extern void fn_800E38F0(char *a, char *b);
extern void fn_800E3A70(char *a, char *b);
void fn_800E4794(void)
{
    char *o = fn_80056288((char *)lbl_80557568);
    char b[12];
    char a[12];

    if (o != 0) {
        (*(void (**)(char *, char *))(*((int *)o) + 0x18))(o, a);
        (*(void (**)(char *, char *))(*((int *)o) + 0x20))(o, b);
        {
            char t[24];
            int i;
            for (i = 0; i < 3; i++) {
                ((int *)t)[i] = ((int *)b)[i];
                ((int *)t)[3 + i] = ((int *)a)[i];
            }
            fn_800E38F0(t, t + 12);
        }
        {
            char t[24];
            int i;
            for (i = 0; i < 3; i++) {
                ((int *)t)[i] = ((int *)b)[i];
                ((int *)t)[3 + i] = ((int *)a)[i];
            }
            fn_800E3A70(t, t + 12);
        }
    }
}

