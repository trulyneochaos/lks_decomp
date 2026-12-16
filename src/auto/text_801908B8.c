// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80555CE8;
extern char lbl_8046E6DD[], lbl_804D6FC8[];
extern unsigned char lbl_8055B594,lbl_8055B595,lbl_8055B596,lbl_8055B597;
void fn_8019E7AC(void*,float,float);
void fn_801908B8(unsigned char *p)
{
    typedef struct {float x,y,z;} Vec;
    Vec *fn_80165BB0(int,int);
    int a,h,b;
    char w[0xa4];
    Vec tmp;
    int ids[3];
    float pos[2];
    if(fn_8029EF80() ) return;
    if(!*(int*)(p+0x78)) return;
    a=fn_80166CB8(*(int*)(p+0x78),4);
    if(!fn_80165ABC(a)) return;
    fn_80164BD8(a,0,lbl_8046E6DD);
    h=fn_8019BAA0(fn_80166BFC(*(int*)(p+0x78),4,5));
    b=0;
    switch(fn_80190C30(p+24)){
    case 2:b=fn_80166CB8(*(int*)(p+0x78),5);break;
    case 1:b=fn_80166CB8(*(int*)(p+0x78),6);break;
    case 0:b=fn_80166CB8(*(int*)(p+0x78),7);break;
    }
    if(b){
        Vec v;
        fn_801651B4(b,fn_80165E6C(a,lbl_80555CE8),lbl_80555CE8);
        v=*fn_80165BB0(a,lbl_80555CE8);
        fn_80164F58(b,&v,lbl_80555CE8);
        fn_80164FFC(b,fn_80165E2C(a,lbl_80555CE8),lbl_80555CE8);
        switch(fn_80190C30(p+24)){
        case 2:fn_8019191C(p,b);break;
        case 1:fn_80191890(p,b);break;
        case 0:fn_801917FC(p,b);break;
        }
    }
    if(fn_80190C38(fn_80169180()) && !p[0x1b50]) fn_80212300();
    fn_8006F764(lbl_804D6FC8,0);
    fn_80068A54(w);
    fn_8006901C(w,2);
    fn_8006902C(w,lbl_8055B594,lbl_8055B595,lbl_8055B596,lbl_8055B597);
    fn_80190C40(w,fn_8006C9F0());
    SetupGX__Q34nw4r2ut10CharWriterFv(w);
    GXSetZMode(0,7,0);
    fn_80190E50(pos,fn_80165E6C(a,lbl_80555CE8));
    fn_8019E7AC(w,pos[0],pos[1]);
    if(b){
        fn_8004AF20(&tmp);
        switch(fn_80190C30(p+24)){
        case 2:fn_801915D4(p,w,b);break;
        case 1:fn_8019128C(p,w,b);break;
        case 0:fn_80190E64(p,w,b);break;
        }
        fn_8019E7AC(w,pos[0],pos[1]);
        ids[0]=fn_8019B69C(h,9);
        ids[1]=fn_8019B69C(h,8);
        ids[2]=fn_8019B69C(h,7);
        if(!p[0x1b50]){
            if(!p[0x1b51]) fn_8029F910(p,fn_8019B69C(h,0x212));
            else fn_8029F910(p,ids[fn_80190C30(p+24)]);
        }
    }
    dtor_8006C7DC(w,-1);
}
