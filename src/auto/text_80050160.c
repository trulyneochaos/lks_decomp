// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V3B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20();
};
class V3B4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(int a);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80050160(char* self, int v) {
    *(int*)(self + 0x3ac) = v;
    if (*(V3B0**)(self + 0x3b0)) {
        (*(V3B0**)(self + 0x3b0))->v20();
    }
    if (*(V3B4**)(self + 0x3b4)) {
        (*(V3B4**)(self + 0x3b4))->v20(*(int*)(self + 0x3ac));
    }
}
#pragma cplusplus reset
