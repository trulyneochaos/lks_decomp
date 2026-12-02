// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class VObj {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual int v34();
};

extern "C" int fn_8012E80C(void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" VObj *fn_8005843C(int self, unsigned int id)
{
    char *p = *(char **)(self + 0x3ba8);
    unsigned int i;

    for (i = 0; i < 0xdc; i++) {
        if ((fn_8012E80C(p) != 0 || ((VObj *)p)->v34() != 0) &&
            id == *(unsigned int *)(p + 0x164))
            return (VObj *)p;
        p += 0x170;
    }
    return 0;
}
