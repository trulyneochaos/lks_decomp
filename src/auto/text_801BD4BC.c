// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A59AE[];
extern char lbl_804A5994[];
extern char lbl_80555E80;
extern int fn_801BD520(void);
extern int fn_801BD530(void);
extern void fn_801BD538(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_801BD4BC(void *self)
{
    if (fn_801BD520() == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A59AE, 0x26, lbl_804A5994, fn_801BD530(), &lbl_80555E80);
    }
    fn_801BD538(self);
}
