// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V52C78 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual short v28();
    virtual void v2C();
    virtual short v30();
};
struct Entry52C78 {
    char pad[0x28];
    V52C78 *object;
};
extern "C" void *fn_8014A978(void);
extern "C" Entry52C78 *fn_8014B214(void *, int);
extern "C" void *fn_8014E8E0(void *, short);
extern "C" int fn_80149068(void *, int);
extern "C" unsigned char fn_8014D0B8(void *);
extern "C" void *lbl_80557800;

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80152C78(void *self, int id, void *list)
{
    if (list == 0)
        return 1;
    void *table = fn_8014A978();
    Entry52C78 *entry = fn_8014B214(table, id);
    short r = entry->object->v30();
    void *g = lbl_80557800;
    void *obj = fn_8014E8E0(g, r);
    if (fn_80149068(entry, 0x3f) != 0)
        return 1;
    unsigned char *p = (unsigned char *)list;
    for (int i = 0; i < *(int *)((char *)list + 8); i++) {
        if (p[i] == fn_8014D0B8(obj))
            return 1;
    }
    return 0;
}
