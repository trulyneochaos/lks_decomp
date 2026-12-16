// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6FC8[];
extern float lbl_8055C924, lbl_8055C928;
void GXSetBlendMode(int,int,int,int);
void GXSetTevOp(int,int);
void fn_8006F764(void*,int);
void fn_8006F844(void*,int);
void fn_8006F724(void*,int);
void fn_8006F500(void*,int,int);
void fn_8006FAF0(void*,short,short,int,int,int,int,int,int);
#pragma optimize_for_size on
void fn_802361FC(float *y, unsigned alpha)
{
    float pos[3];
    unsigned color;
    int pad, edge, width, height;
    pos[1] = lbl_8055C924;
    pos[2] = lbl_8055C928;
    pos[0] = lbl_8055C924;
    pos[1] = *y;
    fn_8006F764(lbl_804D6FC8,0);
    fn_8006F844(lbl_804D6FC8,0);
    fn_8006F724(lbl_804D6FC8,1);
    GXSetBlendMode(1,4,5,15);
    GXSetTevOp(0,4);
    fn_8006F500(lbl_804D6FC8,0,7);
    pad = 6;
    width = 2000;
    height = 24;
    color = 0x22222200;
    color |= alpha >> 1;
    fn_8006FAF0(lbl_804D6FC8, pos[0]-pad, pos[1]-pad, width, height, color>>24, (color>>16)&255, (color>>8)&255, color&255);
    edge = 2;
    color = 0xaaaaff00;
    color |= alpha >> 1;
    fn_8006FAF0(lbl_804D6FC8, pos[0]-edge-pad, pos[1]-pad-edge, edge, height+2*edge, color>>24, (color>>16)&255, (color>>8)&255, color&255);
    fn_8006FAF0(lbl_804D6FC8, pos[0]+width-pad, pos[1]-pad-edge, edge, height+2*edge, color>>24, (color>>16)&255, (color>>8)&255, color&255);
    fn_8006FAF0(lbl_804D6FC8, pos[0]-pad, pos[1]-pad-edge, width, edge, color>>24, (color>>16)&255, (color>>8)&255, color&255);
    fn_8006FAF0(lbl_804D6FC8, pos[0]-pad, height+(pos[1]-pad), width, edge, color>>24, (color>>16)&255, (color>>8)&255, color&255);
}
