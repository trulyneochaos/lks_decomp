// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

extern "C" {
char *fn_80059AB4(void);
void fn_80090110(void *, void *, void *);
void fn_800DA308(void);
}

struct Base_800DA4E0 {
    char pad[8];
};

class Obj_800DA4E0 : public Base_800DA4E0 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(int);
};

struct Ctx800DA4E0 {
    unsigned int key;
    unsigned short unk4;
    volatile unsigned int count;
};

extern "C" int fn_800DA4E0(unsigned int key)
{
    Ctx800DA4E0 ctx;

    ctx.key = key;
    ctx.unk4 = 0;
    ctx.count = 0;
    fn_80090110(fn_80059AB4() + 0x164c, (void *)fn_800DA308, &ctx);
    if (ctx.count != 0) {
        ((Obj_800DA4E0 *)(fn_80059AB4() + 0x164c))->v03(ctx.count);
    }
    return 1;
}
