
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Dispatch8007B778 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C();
};
#pragma cplusplus reset

void fn_80088238(void* p);
void fn_8007BFC8(void* p, void* q);

#pragma cplusplus on
extern "C" void fn_8007B778(char* p, void* q)
{
    if (q != 0) {
        ((Dispatch8007B778*)(p + 0x138))->unk_0x0C();
    }
    fn_80088238(p + 0x138);
    fn_8007BFC8(p, q);
}
#pragma cplusplus reset
