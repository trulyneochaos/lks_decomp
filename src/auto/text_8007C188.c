// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class S8007C188 {
public:
    int v;
    S8007C188() { v = 0; }
    ~S8007C188() {}
};
#pragma cplusplus reset

#pragma cplusplus on
class C8007C188;
extern "C" int fn_8007C0BC(C8007C188*);
extern "C" void* fn_8007E62C(C8007C188*);
extern "C" void Panic__Q24nw4r2dbFPCciPCce();
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" int fn_8007C188(C8007C188* self)
{
    int r = 0;

    if (fn_8007C0BC(self) == 0) {
        try {
            r = 0;
        } catch (...) {
            Panic__Q24nw4r2dbFPCciPCce();
        }
        return r;
    }
    r = *(int*)((char*)fn_8007E62C(self) + 0xec);
    return r;
}
#pragma cplusplus reset
