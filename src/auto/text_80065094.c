// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_805575CC;
char *fn_8010EB68(void);
void fn_8010F3E4(char *);
void fn_8010A938(char *);
unsigned long fn_8014A978(void);
void fn_8014AA0C(unsigned long);
void fn_800FDC7C(char *);
void fn_80065094(void) {
    fn_8010F3E4(fn_8010EB68());
    fn_8010A938(fn_8010EB68() + 4);
    if (fn_8014A978() != 0) {
        fn_8014AA0C(fn_8014A978());
    }
    fn_800FDC7C((char *)lbl_805575CC + 4);
}
