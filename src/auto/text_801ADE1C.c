// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_805578E0;
extern const float lbl_8055B810;
extern const double lbl_8055B818;
extern int lbl_805578D8;
extern void fn_8008A6C4(void);
extern void *fn_8008A894(void);
extern void fn_801B34D8(char *self, void *arg);
extern void fn_801B3838(char *self, int type, unsigned int value);
extern void fn_801B3650(char *self, float x, float y);
extern void fn_801B3AE0(char *self, int a, char *b, int c, float f);
extern void fn_801B40D8(char *self);
void fn_801ADE1C(unsigned int id)
{
    char *manager;
    char *entry;

    manager = lbl_805578E0;
    entry = manager + 0x1c;
    fn_8008A6C4();
    fn_801B34D8(entry, fn_8008A894());
    fn_801B3838(entry, 7, 0xb4);
    fn_801B3650(entry, (float)id, lbl_8055B810);
    fn_801B3AE0(manager, 2, entry, 1, (float)id);
    fn_801B40D8(manager);
    lbl_805578D8 = 6;
}
