// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern char lbl_8046C8F8[];
extern char lbl_804A28FC[];
extern int fn_8008D868(unsigned int size, void *p);
int fn_8016D254(char *self, unsigned int size)
{
    if (size > 0x1000) {
        OSReport(lbl_8046C8F8 + 0x424, lbl_8046C8F8 + 0x71, 0x2c5, lbl_804A28FC, size, 0x1000);
        return 0;
    }
    return fn_8008D868(size, self + 0x488);
}
