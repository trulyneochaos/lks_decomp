// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8018B6D0(int self, int a, int *b, int c) {
    int local1;
    int local2;
    if (!*(int *)(self + 0xc)) return;
    if (!*(int *)(self + 0x10)) return;
    local1 = *b;
    (*(void (**)(int, int *))(*(int *)(*(int *)(self + 0xc)) + 0x18))(*(int *)(self + 0xc), &local1);
    local2 = *b;
    (*(void (**)(int, int, int *, int))(*(int *)(*(int *)(self + 0x10)) + 0x18))(*(int *)(self + 0x10), a, &local2, c);
}
#pragma cplusplus on
class VObj8018B6D0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int *p);
};
#pragma cplusplus reset
