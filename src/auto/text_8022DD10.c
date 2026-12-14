// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
struct Obj8022DD10 {
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual int unk14();
};
extern "C" {
void fn_8022DD10(void *, int);
void fn_80059AB4();
void *fn_801A65A0();
void *fn_8015865C();
void fn_802C7B48(void *, int);
void fn_802C7C68(void *, int);
void fn_802C9410(void *, int);
void fn_80247354(void *, int, int);
void fn_802C51CC();
void *fn_8015371C();
Obj8022DD10 *fn_80153EB4(void *, short);
void fn_8022DE60(Obj8022DD10 *, int);
void fn_802C5084(short);
}

void fn_8022DD10(void *, int flag)
{
    fn_80059AB4();
    void *a = fn_801A65A0();
    void *b = fn_8015865C();
    if (flag) {
        fn_802C7B48(a, 1);
        fn_802C7C68(a, 0);
        fn_802C9410(a, 1);
    } else {
        fn_802C7C68(a, 1);
        fn_802C7B48(a, 0);
        fn_802C9410(a, 0);
        fn_80247354(b, 0, 10);
        fn_802C51CC();
    }
    void *mgr = fn_8015371C();
    unsigned start[2], end[2];
    start[0] = 2;
    end[0] = 0x146;
    start[1] = 0x206;
    end[1] = 0x24e;
    for (unsigned i = 0; i < 2; i++) {
        for (unsigned j = start[i]; j < end[i]; j++) {
            Obj8022DD10 *obj = fn_80153EB4(mgr, j);
            if (obj && obj->unk14()) {
                fn_8022DE60(obj, flag);
                if (!flag)
                    fn_802C5084(j);
            }
        }
    }
}
