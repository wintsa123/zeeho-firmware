// 功能：由 fb_var_screeninfo 生成 fb_videomode：复制 xres、yres、pixclock、左右边距、上下边距、hsync/vsync 长度、sync 与 vmode 标志，refresh 置 0，mode 标志置 0x20（FB_MODE_IS_FROM_VAR）；若 pixclock 非 0，则按水平总像素数与垂直总行数（依标志对隔行/双扫描做折半/加倍修正）用 __udivsi3 计算刷新率并写入 refresh，分母为 0 时 refresh 保持 0。
// 名称：fb_var_to_videomode
// 地址：0xc054bf24
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_var_to_videomode(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  *param_1 = 0;
  param_1[2] = *param_2;
  param_1[3] = param_2[1];
  param_1[4] = param_2[0x19];
  param_1[9] = param_2[0x1e];
  param_1[10] = param_2[0x1f];
  param_1[5] = param_2[0x1a];
  param_1[6] = param_2[0x1b];
  param_1[7] = param_2[0x1c];
  param_1[8] = param_2[0x1d];
  param_1[0xb] = param_2[0x20];
  bVar1 = *(byte *)(param_2 + 0x21);
  param_1[1] = 0;
  param_1[0xc] = (uint)bVar1;
  param_1[0xd] = 0x20;
  if (param_2[0x19] != 0) {
    uVar4 = param_2[1] + param_2[0x1d] + param_2[0x1f] + param_2[0x1c];
    iVar5 = *param_2 + param_2[0x1b] + param_2[0x1e] + param_2[0x1a];
    if (param_2[0x21] << 0x1f < 0) {
      uVar4 = uVar4 >> 1;
    }
    if (param_2[0x21] << 0x1e < 0) {
      uVar4 = uVar4 << 1;
    }
    if (uVar4 != 0 && iVar5 != 0) {
      iVar2 = __udivsi3(1000000000);
      uVar3 = __udivsi3(iVar2 * 1000,iVar5);
      uVar3 = __udivsi3(uVar3,uVar4);
      param_1[1] = uVar3;
    }
  }
  return;
}
