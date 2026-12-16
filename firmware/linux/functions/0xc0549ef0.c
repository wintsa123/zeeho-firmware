// 功能：设置 framebuffer 显示分页：校验 yoffset/xoffset 在虚拟屏幕范围内且可被字符宽高（ymove/xmove）整除，调用 fbops->fb_pan_display 回调（+0x28）；成功后更新 info 的 var xoffset/yoffset 并按参数设置状态位 0x100。
// 名称：fb_pan_display
// 地址：0xc0549ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_pan_display(int param_1,int param_2)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  int extraout_r1_01;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar3 = *(uint *)(param_2 + 0x14);
  iVar5 = *(int *)(param_1 + 0x28);
  if (uVar3 != 0) {
    if (*(int *)(param_2 + 0x84) << 0x17 < 0) {
      if (*(short *)(param_1 + 0xec) == 0) {
        return -0x16;
      }
      __aeabi_uidivmod(uVar3);
      iVar5 = 0;
      iVar1 = extraout_r1;
    }
    else {
      if (*(short *)(param_1 + 0xea) == 0) {
        return -0x16;
      }
      __aeabi_uidivmod(uVar3);
      iVar1 = extraout_r1_00;
    }
    if (iVar1 != 0) {
      return -0x16;
    }
  }
  uVar4 = *(uint *)(param_2 + 0x10);
  if ((((uVar4 != 0) &&
       ((*(short *)(param_1 + 0xe8) == 0 || (__aeabi_uidivmod(uVar4), extraout_r1_01 != 0)))) ||
      (pcVar2 = *(code **)(*(int *)(param_1 + 0x220) + 0x28), pcVar2 == (code *)0x0)) ||
     (((uint)(*(int *)(param_1 + 0x30) - iVar5) < uVar3 ||
      ((uint)(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24)) < uVar4)))) {
    return -0x16;
  }
  iVar5 = (*pcVar2)(param_2,param_1);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x14);
    if ((*(uint *)(param_2 + 0x84) & 0x100) == 0) {
      uVar3 = *(uint *)(param_1 + 0xa8) & 0xfffffeff;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0xa8) | 0x100;
    }
    *(uint *)(param_1 + 0xa8) = uVar3;
  }
  return iVar5;
}
