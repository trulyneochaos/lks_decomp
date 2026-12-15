// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class CObj80060D3C {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(int);
};

extern char lbl_804D6D8C[];
extern CObj80060D3C *lbl_804D6D58[];
extern char lbl_804D8578[];
extern "C" int WPADGetInfoAsync(int, void *, void (*)(int, int));
extern "C" void fn_8006103C(int, int);
extern "C" int fn_80079F30(void *, int);
#pragma cplusplus reset

static void notify_state(int state)
{
    lbl_804D6D58[*(int *)(lbl_804D6D8C + 0x6c)]->v1C(state);
}

#pragma cplusplus on
extern "C" void fn_80060D3C(char *self)
{
    int res;

    switch ((unsigned char)self[8]) {
    case 0:
        res = WPADGetInfoAsync(0, self + 0xc, fn_8006103C);
        if (res == 0) {
            self[8] = 1;
            *(unsigned int *)self &= ~2;
        } else if (res == -1) {
            *(unsigned int *)self |= 2;
            lbl_804D6D58[*(int *)(lbl_804D6D8C + 0x6c)]->v1C(1);
        } else if (res < 0) {
        }
        break;
    case 1:
        *(unsigned int *)self &= ~4;
        if (*(int *)(self + 0x14) == 0) {
            *(unsigned int *)self |= 4;
            lbl_804D6D58[*(int *)(lbl_804D6D8C + 0x6c)]->v1C(1);
        } else {
            *(unsigned int *)self &= ~8;
            if (fn_80079F30(lbl_804D8578, 0) != 1) {
                *(unsigned int *)self |= 8;
            }
        }
        break;
    case 2:
        if ((unsigned char)self[0x20] == 0) {
            if ((unsigned char)self[9] == 0) {
                self[9] = 1;
                lbl_804D6D58[*(int *)(lbl_804D6D8C + 0x6c)]->v1C(2);
            }
            if (*(unsigned int *)(self + 4) < 0x1e) {
                *(unsigned int *)(self + 4) += 1;
                *(unsigned int *)self |= 0x10;
            } else {
                *(unsigned int *)self &= ~0x10;
            }
        } else {
            *(unsigned int *)(self + 4) = 0;
            self[9] = 0;
            *(unsigned int *)self &= ~0x10;
            self[8] = 0;
        }
        break;
    }
}
#pragma cplusplus reset
