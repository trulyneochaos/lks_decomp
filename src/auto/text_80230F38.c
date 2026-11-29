// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;
extern int fn_803C9838(void *, int, int, int, void *);
extern void fn_8020A324(void);
void fn_80230F38(int *self, unsigned short value)
{
    unsigned short buf[44];
    buf[0] = value;
    self[1] = fn_803C9838(buf, *(int *)(lbl_80557A30 + 0xB8),
                         *(unsigned short *)(lbl_80557A30 + 0xD6), sizeof(buf), fn_8020A324);
}
