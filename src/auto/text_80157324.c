// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *GetInstance__Q34nw4r2ef8ResourceFv(void);
extern int fn_8037C170(void *, void *, int, int);
extern void *fn_801574B8(void *);
extern void GXInitTlutObj(void *, void *, unsigned int, unsigned short);
extern void GXLoadTlut(void *, int);
extern void GXInitTexObjCI(void *, void *, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, unsigned short, unsigned int);
extern void GXInitTexObj(void *, void *, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, unsigned short, unsigned int);
int fn_80157324(void *self, void *obj)
{
    char rec[0xc];
    unsigned char fmt;
    unsigned short w, h, off;
    void *data;
    unsigned short tlutFlag = 0;

    if (!fn_8037C170(rec, GetInstance__Q34nw4r2ef8ResourceFv(), 0, 0))
        return 0;
    fmt = *(unsigned char *)((char *)fn_801574B8(rec) + 0xc);
    if (fmt == 8 || fmt == 9 || fmt == 10)
        tlutFlag = 1;
    if (tlutFlag) {
        data = *(void **)((char *)fn_801574B8(rec) + 0x1c);
        GXInitTlutObj(rec + 4, data, *(unsigned char *)((char *)fn_801574B8(rec) + 0xd),
                      *(unsigned short *)((char *)fn_801574B8(rec) + 0xe));
        GXLoadTlut(rec + 4, 0);
        GXInitTexObjCI(obj, *(void **)((char *)fn_801574B8(rec) + 0x18),
                       *(unsigned short *)((char *)fn_801574B8(rec) + 4),
                       *(unsigned short *)((char *)fn_801574B8(rec) + 6),
                       *(unsigned char *)((char *)fn_801574B8(rec) + 0xc),
                       0, 0, 0, 0);
    } else {
        GXInitTexObj(obj, *(void **)((char *)fn_801574B8(rec) + 0x18),
                     *(unsigned short *)((char *)fn_801574B8(rec) + 4),
                     *(unsigned short *)((char *)fn_801574B8(rec) + 6),
                     *(unsigned char *)((char *)fn_801574B8(rec) + 0xc),
                     0, 0, 0, 0);
    }
    return 1;
}
