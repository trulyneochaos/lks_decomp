typedef struct {
    char unk_0x0[0x20];
    int unk_0x20;
    char unk_0x24[0x204];
    int unk_0x228[7];
    unsigned short slots[6];
    int unk_0x250;
} Unk800C52D8;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern unsigned int fn_8012EDDC(void);
extern void fn_801AFC64(int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_800C52D8(Unk800C52D8 *self, int arg)
{
    unsigned int i, start, j, index;

    self->unk_0x20 = arg;
    self->unk_0x250 = 0;
    for (i = 0; i < 7; i++)
        self->unk_0x228[i] = 0;
    for (i = 0; i < 6; i++)
        self->slots[i] = 0;
    for (i = 0; i < 6; i++) {
        start = fn_8012EDDC() % 6;
        for (j = 0; j < 6; j++) {
            index = (start + j) % 6;
            if (!self->slots[index]) {
                switch ((int)i) {
                case 0: self->slots[index] = 0xecdc; break;
                case 1: self->slots[index] = 0xecdd; break;
                case 2: self->slots[index] = 0xecde; break;
                case 3: self->slots[index] = 0xecdf; break;
                case 4: self->slots[index] = 0xece0; break;
                case 5: self->slots[index] = 0xece1; break;
                }
                break;
            }
        }
    }
    fn_801AFC64(2);
}
