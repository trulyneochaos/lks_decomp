// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_8055B594, lbl_8055B595, lbl_8055B596, lbl_8055B5A3, lbl_8055B5A4, lbl_8055B5A5;
extern float lbl_8055B5D8, lbl_8055B5B8, lbl_8055B5D4, lbl_8055B5B4, lbl_8055B5BC;
extern int lbl_8055B5CC, lbl_8055B5D0;
extern char lbl_8047027B[];
extern int sprintf(char *, const char *, ...);
extern void fn_8029F09C(void *, int, float *, int, int, int, float, float);
extern void fn_8019E7AC(void *, float, float);
#pragma cplusplus on
struct Draw8019FF80 {
    char unk_0[0x9c];
    virtual void unk_08();
    virtual void SetPos(float, float);
    virtual void unk_10();
    virtual void Draw();
};
extern "C" void fn_80062088(void *, int, int, int, int);
extern "C" int fn_80191284(void *);
extern "C" void fn_8004AF20(void *);
extern "C" void fn_80165C98(void *, void *, const char *);
extern "C" void fn_8004BDB4(void *, void *);
extern "C" void fn_80068E30(void *, int);
extern "C" int fn_8019B69C(int, int);
extern "C" int fn_8019BAA0();
extern "C" void fn_8009CF94(void *, int);
extern "C" void fn_8016534C(void *, void *);
extern "C" void fn_80068FB0(void *, void *);
extern "C" void fn_80069040(void *, void *);
extern "C" void dtor_8004B298(void *, int);
extern "C" void fn_80164BD8(void *, int, const char *);
extern "C" void *fn_80165BB0(void *, const char *);
extern "C" void fn_80164F58(void *, void *, const char *);
#pragma cplusplus reset
#pragma optimize_for_size on
void fn_8019FF80(unsigned char *p, void *ui, char *draw, unsigned char alpha, float *scale)
{
    char name[64], buf[64];
    float pos[3], point[3], temp[3];
    int vec[3], text[2];
    unsigned char flags[8];
    int a,b,c,d,t1,t2,t3,t4;
    int count, i, index;
    int j;
    float ratio;
    fn_80062088(&a, lbl_8055B594, lbl_8055B595, lbl_8055B596, alpha);
    fn_80062088(&b, lbl_8055B5A3, lbl_8055B5A4, lbl_8055B5A5, alpha);
    fn_80062088(&c, 100, 100, 100, alpha);
    fn_80062088(&d, 0, 0, 0, alpha);
    count = *(int *)(p + fn_80191284(p+0x18)*0x55c + 0x114);
    fn_8004AF20(pos);
    if (*(unsigned int *)(p + fn_80191284(p+0x18)*0x55c + 0x114) < 1) {
        fn_80165C98(temp, ui, lbl_8047027B+0x65);
        fn_8004BDB4(pos, temp);
        (*(void (***)(char *,float,float))(draw+0x9c))[3](draw,pos[0],pos[1]);
        fn_80068E30(draw,fn_8019B69C(fn_8019BAA0(),0x95));
        (*(void (***)(char *))(draw+0x9c))[5](draw);
    }
    {

    for (i=0; i<count; i++) {
        text[0] = lbl_8055B5CC;
        text[1] = lbl_8055B5D0;
        text[0] = *(int *)(p + fn_80191284(p+0x18)*0x55c + i*0x1c + 0x134);
        for (j=0; (unsigned int)j<2; j++) {
            sprintf(buf,lbl_8047027B+0xa8,j);
            fn_80165C98(point,ui,buf);
            {
                float y = point[1] - *(float *)(p+0xf4);
                point[1] = y + 54.4f*i*scale[0];
            }
            if (point[1] < 0.0f || 480.0f < point[1])
                continue;
            if (j == 0) {
                fn_8009CF94(draw,0);
                if (!p[i*0x1c + fn_80191284(p+0x18)*0x55c + 0x128]) {
                    fn_8016534C(&t1,&b);
                    fn_80068FB0(draw,&t1);
                    dtor_8004B298(&t1,-1);
                    fn_8016534C(&t2,&a);
                    fn_80069040(draw,&t2);
                    dtor_8004B298(&t2,-1);
                } else {
                    fn_8016534C(&t3,&c);
                    fn_80068FB0(draw,&t3);
                    dtor_8004B298(&t3,-1);
                    fn_8016534C(&t4,&d);
                    fn_80069040(draw,&t4);
                    dtor_8004B298(&t4,-1);
                }
            } else {
                point[1] += 6.0f;
                fn_8029F09C(draw, *(int *)(p + i*0x1c + fn_80191284(p+0x18)*0x55c + 0x130), point,0,1,1,scale[0],scale[1]);
                fn_8019E7AC(draw,scale[0],scale[1]);
            }
            (*(void (***)(char *,float,float))(draw+0x9c))[3](draw,point[0],point[1]);
            fn_80068E30(draw,text[j]);
            (*(void (***)(char *))(draw+0x9c))[5](draw);
        }
    }
    }
    if (count > 3) {
        fn_80164BD8(ui,1,lbl_8047027B+0x73);
        ratio = fn_80191284(p+0x80)==0 ? lbl_8055B5B4 : (float)fn_80191284(p+0x80)/(count-1);
        fn_8004BDB4(pos,fn_80165BB0(ui,lbl_8047027B+0x7e));
        pos[1] -= lbl_8055B5BC * ratio;
        vec[0] = ((int *)pos)[0];
        vec[1] = ((int *)pos)[1];
        vec[2] = ((int *)pos)[2];
        fn_80164F58(ui,vec,lbl_8047027B+0x8f);
    } else {
        fn_80164BD8(ui,0,lbl_8047027B+0x73);
    }
    for (i=0;i<8;i++) flags[i]=0;
    for (i=0;i<8;i++) {
        index = i + *(int *)(p+0xd0) - 2;
        if (index < 0) continue;
        if (index >= count) break;
        if (*(p + fn_80191284(p+0x18)*0x55c + index*0x1c + 0x128)) flags[i]=1;
    }
    for (j=0;(unsigned int)j<8;j++) {
        sprintf(name,lbl_8047027B+0xb8,j);
        fn_80164BD8(ui,flags[j],name);
    }
    dtor_8004B298(&d,-1);
    dtor_8004B298(&c,-1);
    dtor_8004B298(&b,-1);
    dtor_8004B298(&a,-1);
}
