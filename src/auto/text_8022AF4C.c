// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V2AF4C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    char pad[6];
    unsigned char flag_0a;
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8022AF4C(char* self) {
    if (*(unsigned char*)(self + 0xa) != 0) {
        (*(V2AF4C**)self)->v1C();
        (*(V2AF4C**)self)->v20();
        (*(V2AF4C**)self)->v24();
    }
}
#pragma cplusplus reset
