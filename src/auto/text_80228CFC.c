// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_804A7300[];
extern char lbl_804D846C[];
extern const char lbl_80476068[];
extern unsigned int fn_80072160(const char *self, float value);
extern void OSReport(const char *msg, ...);
void fn_80228CFC(char *self, unsigned char idx)
{
    float f = lbl_804A7300[idx];
    unsigned int val = fn_80072160(lbl_804D846C, f);

    if (idx != 0) {
        OSReport(lbl_80476068 + 0x11, lbl_804A7300[idx]);
    }
    if (idx == 0) {
        *(unsigned char *)(self + 5) = 0;
        *(unsigned short *)(self + 0xc) = 0;
    } else {
        unsigned char slot = idx - 1;
        if ((*(unsigned int *)(self + 8) >> slot) & 1) {
            if ((unsigned int)idx > *(unsigned char *)(self + 4)) {
                *(unsigned char *)(self + 5) = idx;
                *(unsigned short *)(self + 0xc) = val;
            }
        }
    }
}
