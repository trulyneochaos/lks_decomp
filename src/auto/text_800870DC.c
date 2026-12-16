// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_80558B00;
extern const float lbl_80555158;

typedef struct {
    int unk0;
    char pad04[0x14];
    int p18;
} Hdr870DC;

typedef struct {
    void *vtable;
    int unk04;
    unsigned short unk08;
    unsigned short unk0a;
    unsigned short unk0c;
    unsigned short unk0e;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    float unk20;
    char pad24[0x10];
    int unk34;
} Descr870DC;

typedef struct {
    int *p0;
    int *p4;
    int *p8;
    int f0c;
    float f10;
} Info870DC;

extern int fn_800733DC(int, void *);
extern int fn_800730CC(int);
extern int fn_8030AAB8(void *, int *, int *, int *);
extern int fn_80073314(int, int);
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern char lbl_80460BE4[];
extern char lbl_80498AB0[];
extern char lbl_80498AF0[];
extern char lbl_80498BF4[];
extern char lbl_80498BD8[];
extern char lbl_80498BCC[];
extern char lbl_80555148[];
void *fn_800870DC(void *mem, Info870DC *info, Hdr870DC *d, int *a0)
{
    Descr870DC *obj;
    int *p;
    int a;
    int b;
    int c;
    float v;

    if (d->unk0 == 0 || mem == 0)
        return 0;
    if (*(int *)(*(char **)info) == 0)
        return 0;
    obj = (Descr870DC *)fn_800733DC(0x24, (void *)*(int *)(info->p0));
    if (obj != 0) {
        obj->vtable = lbl_80498AF0;
        obj->unk08 = 0;
        obj->unk0a = 0;
        obj->unk0c = 0;
        obj->unk0e = 0;
        obj->unk18 = 0;
        obj->unk1c = 0;
        obj->unk14 = 0;
        obj->unk20 = lbl_80558B00;
        obj->unk34 = (int)mem;
        obj->unk10 = *a0;
    }
    if (obj == 0) {
        OSReport(lbl_80460BE4 + 0x7c, *a0, lbl_80498AB0);
        return 0;
    }
    switch (obj->unk10) {
    case 4:
        a = info->f0c;
        b = d->unk0;
        *(int *)((char *)mem + 0x14) = a;
        *(int *)((char *)mem + 0x10) = b;
        p = (int *)fn_800730CC(*(int *)info->p0);
        c = fn_8030AAB8(p, (int *)((char *)mem + 0xc), (int *)((char *)mem + 0x10), (int *)((char *)mem + 0x14));
        obj->unk18 = c;
        *(int *)((char *)mem + 0x18) = info->f0c;
        if (obj->unk18 == 0) {
            p = 0;
        } else {
            p = (int *)obj->unk18;
            *(int *)((char *)mem + 0x8) = (int)p;
            if (!(*(int (**)(int *, int *))(*(int *)p + 0x30))((int *)p, (int *)((char *)mem + 0x8))) {
                OSReport(lbl_80460BE4 + 0x9c, lbl_80498AB0);
                return 0;
            }
        }
        if (d->unk0 == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498BF4, 0x27, lbl_80498BD8, lbl_80498BCC, lbl_80555148);
        }
        {
            char *q = (char *)d;
            if (d->p18 != 0)
                q += d->p18;
            else
                q = 0;
            if (fn_80073314(*(int *)info->p0, (int)q) == 0) {
                if (d->unk0 == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80498BF4, 0x27, lbl_80498BD8, lbl_80498BCC, lbl_80555148);
                }
                {
                    char *r = (char *)d;
                    if (d->p18 != 0)
                        r += d->p18;
                    else
                        r = 0;
                    OSReport(lbl_80460BE4 + 0xbd, r);
                }
                return 0;
            }
        }
        obj->unk14 = 0;
        if (info->p8 != 0) {
            if (fn_80073314(*(int *)info->p0, (int)info->p8) == 0) {
                OSReport(lbl_80460BE4 + 0xd1, info->p8);
                return 0;
            }
            obj->unk1c = (int)obj->unk14;
        } else {
            obj->unk1c = obj->unk14;
        }
        obj->unk0c = (unsigned short)info->p4;
        v = info->f10 * lbl_80555158;
        obj->unk20 = v;
        List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(mem, obj);
        return obj;
    }
    return 0;
}
