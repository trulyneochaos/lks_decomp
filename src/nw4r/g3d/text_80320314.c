// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804AEF40[];
extern char lbl_804AEF80[];
extern char lbl_8048C6C0[];
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
void *__dt__Q34nw4r3g3d6G3dObjFv(void *p, int flag);

typedef struct {
    void *d94;
    char pad2[4];
    unsigned char d9;
} Sub80320314;

typedef struct {
    char pad[0xd4];
    Sub80320314 *d94;
} Obj80320314;

void *dtor_80320314(void *self)
{
    if (self != 0) {
        int n;
        *(char **)self = lbl_804AEF40;
        if (*(int *)((char *)self + 0x4) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C6C0, 0x36e, lbl_8048C6C0 + 0xf);
        }
        n = *(int *)((char *)self + 0x4);
        if (n != 0) {
            ((void (*)(void *, int))(*(void ***)self)[14])(self, n - 1);
        }
        if (*(Obj80320314 **)((char *)self + 0xe4) == 0) {
            Obj80320314 *o = (Obj80320314 *)self;
            if (o != 0) {
                *(char **)self = lbl_804AEF80;
                if (*(int *)((char *)self + 0x4) != 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8048C6C0, 0x61, lbl_8048C6C0 + 0xf);
                }
                {
                    int *v = (int *)o->d94;
                    if (v != 0 && v[1] == 1) {
                        ((void (*)(int *, int))v[2])(v, 1);
                    }
                }
                __dt__Q34nw4r3g3d6G3dObjFv(self, 0);
            }
        }
    }
    return self;
}
