// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

#define V1(n) virtual void v##n();
#define V8(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7)

class Obj {
public:
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h)
    V8(i) V8(j) V8(k) V8(l) V8(m) V8(n) V8(o) V8(p)
    V8(q) V8(r) V8(s) V8(t) V8(u) V8(v) V8(w) V8(x)
    V1(y0) V1(y1) V1(y2) V1(y3) V1(y4) V1(y5) V1(y6) V1(y7)
    V1(z0) V1(z1) V1(z2) V1(z3) V1(z4) V1(z5) V1(z6) V1(z7)
    V1(a80) V1(a81) V1(a82) V1(a83) V1(a84) V1(a85) V1(a86) V1(a87)
    V1(a88) V1(a89) V1(a90) V1(a91) V1(a92) V1(a93) V1(a94) V1(a95)
    V1(a96) V1(a97) V1(a98) V1(a99) V1(a100) V1(a101) V1(a102) V1(a103)
    V1(a104) V1(a105) V1(a106) V1(a107) V1(a108) V1(a109) V1(a110) V1(a111)
    V1(a112) V1(a113) V1(a114) V1(a115) V1(a116) V1(a117) V1(a118) V1(a119)
    V1(a120) V1(a121) V1(a122) V1(a123) V1(a124) V1(a125) V1(a126) V1(a127)
    V1(a128) V1(a129) V1(a130) V1(a131) V1(a132) V1(a133) V1(a134) V1(a135)
    V1(a136) V1(a137) V1(a138) V1(a139) V1(a140) V1(a141) V1(a142) V1(a143)
    V1(a144) V1(a145) V1(a146) V1(a147) V1(a148) V1(a149)
    V1(a150) V1(a151) V1(a152) V1(a153) V1(a154) V1(a155) V1(a156) V1(a157)
    V1(a158) V1(a159) V1(a160) V1(a161) V1(a162) V1(a163) V1(a164) V1(a165)
    V1(a166) V1(a167) V1(a168) V1(a169) V1(a170) V1(a171) V1(a172) V1(a173)
    V1(a174) V1(a175) V1(a176) V1(a177) V1(a178) V1(a179) V1(a180) V1(a181)
    V1(a182) V1(a183) V1(a184) V1(a185) V1(a186) V1(a187) V1(a188) V1(a189)
    V1(a190) V1(a191) V1(a192) V1(a193) V1(a194) V1(a195)
    virtual void vF(int);
};

extern int fn_80230F94(char *p);
extern int fn_800AEE70(void);
extern char *fn_800B3CE4(int a, int b);
extern "C" void fn_80113F58(char *self, int add)
{
    char *obj;
    int v;

    if ((unsigned short)fn_80230F94(self + 0x360) == 0xc3a1) {
        obj = fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x4a8));
        if (obj != 0) {
            ((Obj *)obj)->vF(0xf);
            *(unsigned char *)(obj + 0x287) = 1;
            return;
        }
    }
    v = *(int *)(self + 0x734) + add;
    if (v < 0) {
        v = 0;
    } else if (*(int *)(self + 0x73c) < v) {
        v = *(int *)(self + 0x73c);
    }
    *(int *)(self + 0x734) = v;
}
