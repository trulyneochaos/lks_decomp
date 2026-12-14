// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int x, y, z;
} Vec;

typedef struct {
    float x, y, z;
} FVec;

typedef struct {
    void *vtable;
    Vec field[0x14];
    FVec unk0x554;
    FVec unk0x56c;
} UnkStruct;

extern const float lbl_8055D938[];
extern const float lbl_8055D93C[];
extern char lbl_804AB988[];
extern char __vt__9CVector3f[];
extern void fn_802BC52C();
extern void fn_802BC560();
extern char lbl_804AB988[];
extern void __construct_array(void *, void *, void *, int, int);

void fn_802BC3BC(UnkStruct *p)
{
    int i;

    p->vtable = &lbl_804AB988;
    __construct_array(&p->field[0], fn_802BC52C, fn_802BC560, 0x44, 0x14);
    for (i = 0; i < 0x14; i++) {
        p->field[i].x = 0;
        p->field[i].y = 0;
        p->field[i].z = 0;
    }
    p->unk0x554.x = lbl_8055D938[0];
    p->unk0x554.y = lbl_8055D938[0];
    p->unk0x554.z = lbl_8055D938[0];
    *(unsigned char *)&p->unk0x554 = 0;
    *(int *)((char *)&p->unk0x554 + 4) = 0;
    *(unsigned char *)&p->unk0x56c = 0;
    p->unk0x56c.y = lbl_8055D93C[0];
}
