// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
int fn_80079CD0(void *p, int a, int b);
void fn_8019BAA0(void);
int fn_8019E174(void);
void fn_8016A08C(int *self, int flag)
{
    int *p;
    if (self[6] != 0) {
        if (fn_80079CD0(lbl_804D8578, 0, 2) == 0 && fn_80079CD0(lbl_804D8578, 0, 3) == 0 && flag == 0) {
            flag = 1;
        }
        fn_8019BAA0();
        if (fn_8019E174() != 0) {
            flag = 1;
        }
        p = (int *)self[6];
        *(unsigned char *)((char *)p + 0xbb) = (*(unsigned char *)((char *)p + 0xbb) & 0xfe) | (flag == 0);
    }
}
