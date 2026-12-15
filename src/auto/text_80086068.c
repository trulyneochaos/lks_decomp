// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x10];
    int type;
    char pad14[4];
    void *res;
    char pad1c[0x10];
    void *pdata;
} AnmObj;

typedef struct { int *p; } AnmChrRef;
typedef struct { int *p; } AnmTexPatRef;
typedef struct { int *p; } AnmTexSrtRef;
typedef struct { int *p; } AnmClrRef;
typedef struct { int *p; } AnmVisRef;
typedef struct { int *p; } AnmShpRef;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern char lbl_80498C6C[];
extern char lbl_80498C50[];
extern char lbl_80498C44[];
extern char lbl_80498BB4[];
extern char lbl_80498B98[];
extern char lbl_80498B88[];
extern char lbl_80498B70[];
extern char lbl_80498B54[];
extern char lbl_80498B44[];
extern char lbl_80498C30[];
extern char lbl_80498C14[];
extern char lbl_80498C08[];
extern char lbl_80498BF4[];
extern char lbl_80498BD8[];
extern char lbl_80498BCC[];
extern char lbl_80498B30[];
extern char lbl_80498B14[];
extern char lbl_80498B08[];
extern char lbl_80555140[];
extern char lbl_80555144[];
extern char lbl_80555148[];
extern char lbl_8055514C[];
extern char lbl_80555150[];
extern char lbl_80555154[];

void *fn_80086068(AnmObj *self)
{
    void *p;
    void *r;

    if (self->res == 0)
        return 0;

    switch (self->type) {
    case 0:
        if (self->res != 0)
            p = self->res;
        else
            p = 0;
        p = *(void **)((char *)p + 0x2c);
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498C6C, 0x27, lbl_80498C50, lbl_80498C44, &lbl_80555140);
        }
        return *(void **)((char *)p + 0x24);
    case 1:
        if (self->res != 0)
            p = self->res;
        else
            p = 0;
        p = *(void **)((char *)p + 0x2c);
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498BB4, 0x5c, lbl_80498B98, lbl_80498B88, &lbl_8055514C);
        }
        return *(void **)((char *)p + 0x38);
    case 2:
        if (self->res != 0)
            p = self->res;
        else
            p = 0;
        p = *(void **)((char *)p + 0x2c);
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498B70, 0x26, lbl_80498B54, lbl_80498B44, &lbl_80555150);
        }
        return *(void **)((char *)p + 0x28);
    case 3:
        if (self->res != 0)
            p = self->res;
        else
            p = 0;
        p = *(void **)((char *)p + 0x2c);
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498C30, 0x27, lbl_80498C14, lbl_80498C08, &lbl_80555144);
        }
        return *(void **)((char *)p + 0x24);
    case 4:
        if (self->res != 0)
            p = self->res;
        else
            p = 0;
        p = *(void **)((char *)p + 0x2c);
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498BF4, 0x27, lbl_80498BD8, lbl_80498BCC, &lbl_80555148);
        }
        return *(void **)((char *)p + 0x24);
    case 5:
        if (self->res != 0)
            p = self->res;
        else
            p = 0;
        p = *(void **)((char *)p + 0x2c);
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498B30, 0xa7, lbl_80498B14, lbl_80498B08, &lbl_80555154);
        }
        return *(void **)((char *)p + 0x28);
    }
    return 0;
}
