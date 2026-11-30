// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80084044(void *);
extern void *fn_80083FF0(void *);
extern void fn_8036D360(void *, void (*)(void), void *, void *);
extern void fn_80099DC0(void);
extern void OSReport(const char *, ...);
extern char lbl_804821F8[];
void fn_802A6580(void *self, void *arg)
{
    if (fn_80084044(self) != 0) {
        fn_8036D360(fn_80083FF0(self), fn_80099DC0, arg, (void *)1);
    } else {
        OSReport(lbl_804821F8);
    }
}
