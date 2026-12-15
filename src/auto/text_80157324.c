// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *GetInstance__Q34nw4r2ef8ResourceFv(void);
extern int fn_8037C170(void *, void *, int, int);
extern void *fn_801574B8(void *);
extern void GXInitTlutObj(void *, void *, unsigned int, unsigned short);
extern void GXLoadTlut(void *, int);
extern void GXInitTexObjCI(void *, void *, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, unsigned short, unsigned int);
extern void GXInitTexObj(void *, void *, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, unsigned short, unsigned int);
extern void *fn_801574B8(void *p);
int fn_80157324(void *self, void *obj)
{
    int rec[4];
    int isCI = 0;
    unsigned char fmt;
    unsigned short w, h;
    void *data;

    fn_8037C170(rec, GetInstance__Q34nw4r2ef8ResourceFv(), 0, 0);
    if (rec[0] != 0) {
        if (*(unsigned char *)((char *)fn_801574B8(rec) + 0xc) == 8 ||
            *(unsigned char *)((char *)fn_801574B8(rec) + 0xc) == 9 ||
            *(unsigned char *)((char *)fn_801574B8(rec) + 0xc) == 10)
            isCI = 1;
        if (isCI) {
            h = *(unsigned short *)((char *)fn_801574B8(rec) + 0xe);
            fmt = *(unsigned char *)((char *)fn_801574B8(rec) + 0xd);
            data = *(void **)((char *)fn_801574B8(rec) + 0x1c);
            GXInitTlutObj(rec + 1, data, fmt, h);
            GXLoadTlut(rec + 1, 0);
            fmt = *(unsigned char *)((char *)fn_801574B8(rec) + 0xc);
            h = *(unsigned short *)((char *)fn_801574B8(rec) + 6);
            w = *(unsigned short *)((char *)fn_801574B8(rec) + 4);
            GXInitTexObjCI(obj, *(void **)((char *)fn_801574B8(rec) + 0x18),
                           w, h, fmt, 0, 0, 0, 0);
        } else {
            fmt = *(unsigned char *)((char *)fn_801574B8(rec) + 0xc);
            h = *(unsigned short *)((char *)fn_801574B8(rec) + 6);
            w = *(unsigned short *)((char *)fn_801574B8(rec) + 4);
            GXInitTexObj(obj, *(void **)((char *)fn_801574B8(rec) + 0x18),
                         w, h, fmt, 0, 0, 0, 0);
        }
        return 1;
    }
    return 0;
}
