// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Pair { int a; int b; };
extern struct Pair lbl_80557780;

#pragma cplusplus on
class Allocator_80122774 {
    char unk_0[0x20];
public:
    virtual void f0();
    virtual void *allocate(unsigned int);
};
extern "C" void fn_80073E74(void *, int, void *);
extern "C" void fn_800740F8(void *, int, int);
#pragma cplusplus reset

extern void fn_80073E74(void *, int, void *);
extern void fn_800740F8(void *, int, int);
#pragma cplusplus on
extern "C" int fn_80122774(char *self, Allocator_80122774 *allocator, int count)
{
    void *buffer = allocator->allocate((unsigned int)count << 3);
    if (buffer == 0) {
        return 0;
    }
    fn_80073E74(self + 8, count, buffer);
    fn_800740F8(self + 8, lbl_80557780.b, lbl_80557780.a);
    return 1;
}
#pragma cplusplus reset
