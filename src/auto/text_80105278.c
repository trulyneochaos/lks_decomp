// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" {
class V5278 {
public:
    virtual void v08(); virtual void v0C();
    virtual int v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual int v34();
};
int fn_80105278(char *self, unsigned int idx);
}
#pragma cplusplus reset

#pragma cplusplus on
int fn_80105278(char *self, unsigned int idx) {
    V5278 *p;
    int result;
    if (idx >= 8) {
        return 0;
    }
    p = (V5278 *)(idx * 0xc4 + (int)self + 0x364);
    result = 0;
    if (p->v10() != 0) {
        if (p->v34() != 0) {
            result = 1;
        }
    }
    return result;
}
#pragma cplusplus reset
