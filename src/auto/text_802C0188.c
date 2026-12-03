// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma stmw
#pragma push
#pragma stmw
extern int lbl_80557B68[2];
extern int lbl_80557B84;
int fn_80052AA4(int);
void *fn_802C0224(unsigned int *table, unsigned int index);

int fn_802C0188(int param_1, int param_2)
{
    unsigned short *p;
    int id = lbl_80557B84;
    lbl_80557B84 = id + 1;
    p = (unsigned short *)fn_802C0224((unsigned int *)lbl_80557B68, id);
    if (p == 0) {
        return 0;
    }
    p[0] = fn_80052AA4(param_2);
    p[1] = fn_80052AA4(param_2 + 8);
    p[2] = fn_80052AA4(param_2 + 0x10);
    p[3] = fn_80052AA4(param_2 + 0x18);
    *(int *)(p + 4) = fn_80052AA4(param_2 + 0x20);
    p[7] = 0;
    return 1;
}
#pragma pop

