// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802310B8(void *);
extern unsigned int fn_801AD368(char *, unsigned int);
extern void fn_801AD2F4(char *, unsigned int);
extern int fn_80264E4C(unsigned char *);
extern void *fn_802322A0(void);
extern char *fn_8005FE94(int);
extern int fn_80181F60(char *, int);
extern unsigned short fn_80230F94(void *);
extern unsigned char fn_80264E44(void *);
extern void fn_80232BEC(void *, int, int);
int fn_801169CC(unsigned char *self)
{
    char *g;
    int r;
    void *obj;

    r = 0;
    if (*(int *)(self + 0x364) == 0) {
        return 0;
    }
    if (fn_802310B8(self + 0x360) < 0) {
        return 0;
    }
    g = (char *)fn_8005FE94(0) + 0x364c;
    r = fn_801AD368(g, fn_802310B8(self + 0x360));
    fn_801AD2F4(g, fn_802310B8(self + 0x360));
    if (fn_80264E4C(self)) {
        return 0;
    }
    obj = fn_802322A0();
    if (r == 0) {
        if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 0x13) == 0) {
            fn_80232BEC(obj, fn_80264E44(self), fn_80230F94(self + 0x360));
            r = 1;
        }
    }
    return r;
}
