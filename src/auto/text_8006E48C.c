// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void OSReport(const char *fmt, ...);
extern void *memcpy(void *dst, const void *src, unsigned long n);
extern void DCStoreRange(void *addr, unsigned long len);
void fn_8006D868(unsigned char *p);
void fn_8006D938(unsigned char *p);
int fn_8006D96C(unsigned char *p, const char *name, int sel);
void fn_8006E0C8(unsigned char *p, int v);
void fn_8006E0D0(unsigned char *p, int v);
void fn_8006DC94(unsigned char *p, int v);
void fn_8006DB70(unsigned char *p);
void fn_8006DB10(unsigned char *p);
void dtor_8006D89C(unsigned char *p, int a);
extern char lbl_8045EEF8[];
extern char lbl_80497C64[];
int fn_8006E48C(int *self, const char *name, void *dst, int *outSize, int mode, int arg5, int size)
{
    unsigned char buf[0xf0];
    int len = size;

    if (outSize != 0)
        *outSize = 0;
    if (name == 0)
        return 0;
    if (dst == 0) {
        OSReport(lbl_8045EEF8 + 0x14, name);
        return 0;
    }
    if (name[0] == 0) {
        OSReport(lbl_8045EEF8 + 0x30);
        return 0;
    }

    fn_8006D868(buf);
    fn_8006D938(buf);
    if (fn_8006D96C(buf, name, self[2])) {
        if (len == 0)
            len = *(int *)(buf + 0x94);
        fn_8006E0C8(buf, mode);
        fn_8006E0D0(buf, len);
        fn_8006DC94(buf, (int)arg5);
        fn_8006DB70(buf);
        fn_8006DB10(buf);
        if (*(unsigned int *)(buf + 0x9c) < 1u) {
            dtor_8006D89C(buf, -1);
            return 0;
        }
        if (outSize != 0) {
            if (len == 0)
                *outSize = *(int *)(buf + 0x94);
            else
                *outSize = len;
        }
        DCStoreRange(dst, len);
        OSReport(lbl_8045EEF8 + 0x58, lbl_80497C64, name, *(int *)(buf + 0x98));
        dtor_8006D89C(buf, -1);
        return 1;
    }
    OSReport(lbl_8045EEF8 + 0x66, lbl_80497C64, name);
    dtor_8006D89C(buf, -1);
    return 0;
}
