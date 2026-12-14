// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80166CB8(void *, int);
extern void fn_80164BD8(void *, int, void *);
extern int fn_80165ABC(void *);
extern void fn_80164B68(void *, int);
extern void fn_80164FFC(void *, float *, void *);
extern void *lbl_805560B8;
extern const float lbl_8055C1A4;
void fn_802124EC(char *self, int flag)
{
    void *r;
    float v[3];

    if (*(void **)(self + 4) != 0) {
        r = fn_80166CB8(*(void **)(self + 4), 3);
        if (r != 0) {
            fn_80164BD8(r, flag, lbl_805560B8);
            if (flag != 0) {
                if (fn_80165ABC(r) == 0)
                    fn_80164B68(r, 1);
            }
            v[0] = lbl_8055C1A4;
            v[1] = lbl_8055C1A4;
            v[2] = lbl_8055C1A4;
            fn_80164FFC(r, v, lbl_805560B8);
            if (flag == 0)
                *(unsigned int *)(self + 8) = 0;
        }
    }
}
