// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    float f[8];
} Entry;

extern Entry lbl_804F0B88;
extern float lbl_8055ED58;
extern float lbl_8055ED5C;
extern signed char lbl_80557CC8;
void SetSize__Q44nw4r3lyt6detail11TexCoordAryFUc(unsigned char *param_1, unsigned int param_2);
void SetSize__Q44nw4r3lyt6detail11TexCoordAryFUc(unsigned char *param_1, unsigned int param_2)
{
    unsigned char start;
    Entry *table;
    Entry *e;

    if (*(int *)(param_1 + 4) == 0) {
        return;
    }
    if (param_2 > *param_1) {
        return;
    }
    if (lbl_80557CC8 == 0) {
        lbl_804F0B88.f[0] = lbl_8055ED58;
        lbl_804F0B88.f[1] = lbl_8055ED58;
        lbl_804F0B88.f[2] = lbl_8055ED5C;
        lbl_804F0B88.f[3] = lbl_8055ED58;
        lbl_804F0B88.f[4] = lbl_8055ED58;
        lbl_804F0B88.f[5] = lbl_8055ED5C;
        lbl_804F0B88.f[6] = lbl_8055ED5C;
        lbl_804F0B88.f[7] = lbl_8055ED5C;
        lbl_80557CC8 = 1;
    }
    table = &lbl_804F0B88;
    start = param_1[1];
    if (start < param_2) {
        for (e = (Entry *)(*(int *)(param_1 + 4) + start * 32);
             e != (Entry *)(*(int *)(param_1 + 4) + param_2 * 32); e++) {
            e->f[0] = table->f[0];
            e->f[1] = table->f[1];
            e->f[2] = table->f[2];
            e->f[3] = table->f[3];
            e->f[4] = table->f[4];
            e->f[5] = table->f[5];
            e->f[6] = table->f[6];
            e->f[7] = table->f[7];
        }
    }
    param_1[1] = param_2;
}
