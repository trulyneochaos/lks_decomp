// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
unsigned short fn_800721DC(void *);
unsigned short fn_800721E4(void *);
extern const float lbl_8055B888;
extern const float lbl_8055B88C;
extern const float lbl_8055B890;
extern const float lbl_8055B8A8;
extern unsigned short fn_800721DC(void *);
extern unsigned short fn_800721E4(void *);
void fn_801B34D8(float *self, char *arg)
{
    self[0] = lbl_8055B88C;
    self[1] = lbl_8055B8A8;
    *(unsigned int *)&self[3] = 0;
    *(unsigned int *)&self[4] = 0;
    self[5] = lbl_8055B888;
    self[6] = lbl_8055B888;
    self[7] = (float)(fn_800721DC(lbl_804D846C) >> 1);
    self[8] = (float)(fn_800721E4(lbl_804D846C) >> 1);
    self[9] = lbl_8055B88C;
    self[10] = lbl_8055B88C;
    self[11] = lbl_8055B88C;
    self[12] = lbl_8055B8A8;
    self[13] = lbl_8055B8A8;
    self[14] = lbl_8055B890;
    self[15] = lbl_8055B890;
    self[16] = lbl_8055B890;
    self[17] = lbl_8055B890;
    self[18] = lbl_8055B8A8;
    self[19] = lbl_8055B8A8;

    self[20] = (float)(fn_800721DC(lbl_804D846C) >> 1);
    self[21] = (float)(fn_800721E4(lbl_804D846C) >> 1);
    self[22] = lbl_8055B88C;
    self[23] = lbl_8055B88C;
    self[24] = lbl_8055B88C;
    self[25] = lbl_8055B8A8;
    self[26] = lbl_8055B8A8;
    self[27] = lbl_8055B890;
    self[28] = lbl_8055B890;
    self[29] = lbl_8055B890;
    self[30] = lbl_8055B890;
    *(char **)&self[2] = arg;
    *(unsigned int *)&self[3] = 1;
    self[30] = lbl_8055B88C;
}
