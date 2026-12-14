// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80555230;
void fn_800724AC(void *);
int fn_8008E134(char *, void *, void *);
int fn_8008E738(char *, void *, void *);
int fn_8008EAFC(char *, void *, void *);
int fn_8008ED54(char *, void *, void *);
int fn_8008EE84(char *, void *, void *);
void fn_8008E058(char *self, void *a, void *b) {
    *(int *)(self + 0x98) = 0;
    fn_800724AC(self + 0x2c);
    switch (lbl_80555230) {
    case 0:
        fn_8008E134(self, a, b);
        break;
    case 1:
    case 3:
        fn_8008E738(self, a, b);
        break;
    case 2:
        fn_8008EE84(self, a, b);
        break;
    case 4:
        fn_8008EAFC(self, a, b);
        break;
    case 5:
        fn_8008ED54(self, a, b);
        break;
    default:
        break;
    }
}
