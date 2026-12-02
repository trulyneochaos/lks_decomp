// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *, int, unsigned long);
extern void OSReport(const char *, ...);
extern char lbl_80477404[];
extern char lbl_804773F0[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80238B58(short *self)
{
    unsigned int i;

    memset(self, 0, 0xa0);
    i = 0;
    do {
        if (i >= 0x13)
            OSReport(lbl_80477404, lbl_80477404 + 0x56, 0x173, lbl_804773F0, i, 0x13);
        else
            *self = 0x12;
        i++;
        self++;
    } while (i < 0x13);
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
