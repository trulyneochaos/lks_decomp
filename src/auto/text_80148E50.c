// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
typedef int (*GetIdFn)(void*);
struct GetterObj { GetIdFn* vtbl; };
int fn_80148E50(void* self, void* other, int mode);

extern unsigned char fn_8014D0B8(void* x);
extern int fn_8014ECBC(unsigned char t);
extern int fn_8014DE8C(void* self, short id);
extern int fn_8014DEBC(void* self, short id);
extern int fn_8014DEEC(void* self, short id);
extern int fn_8014DE5C(void* self, short id);
extern int fn_8014DE2C(void* self, short id);
int fn_80148E50(void* self, void* other, int mode) {
    typedef int (*GetIdFn)(void*);
    void* o = *(void**)((char*)self + 0x2c);
    void* o2 = *(void**)((char*)other + 0x2c);
    int id = ((GetIdFn)(((void***)*(void**)other)[0])[4])(other);
    if (fn_8014ECBC((unsigned char)fn_8014D0B8(o2))) {
        short sid = id;
        if (mode == 0 && sid == ((GetIdFn)(((void***)*(void**)((char*)self + 0x28))[0])[4])(*(void**)((char*)self + 0x28)))
            return 1;
        if (mode == 1 && sid == 1)
            return 1;
        if (sid == 1)
            goto end;
        if (sid == ((GetIdFn)(((void***)*(void**)((char*)self + 0x28))[0])[4])(*(void**)((char*)self + 0x28)))
            goto end;
        if (mode == 2 && fn_8014DE8C(o, sid))
            return 1;
        if (mode == 3 && fn_8014DEBC(o, sid))
            return 1;
        if (mode == 4) {
            if (fn_8014DEEC(o, sid) || fn_8014DEBC(o, sid) || fn_8014DE5C(o, sid))
                return 1;
        }
        if (mode == 5 && sid > 0x18 && !fn_8014DE2C(o, sid))
            return 1;
    }
end:
    return mode == 6;
}
