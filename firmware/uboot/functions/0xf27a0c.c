// 功能：按四个参数的时钟位域计算频率，第四参数位 5 未置时结果为零，第三参数位 15 置位时选择 27000000 分支。
// 名称：FUN_00f27a0c
// 地址：0xf27a0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f27a0c(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte local_1f;

  iVar1 = 0;
  if ((int)(param_4 << 0x1a) < 0) {
    local_1f = (byte)(param_3 >> 8);
    if ((char)local_1f < '\0') {
      iVar1 = 27000000;
    }
    else {
      iVar4 = 27000 >> (param_3 >> 6 & 3);
      if ((param_3 & 0x2000) == 0) {
        uVar2 = param_2 >> 8 & 0xff;
        param_4 = param_4 & 0x1f;
        if (uVar2 - 3 < 0x3f) {
          uVar2 = uVar2 + 2;
        }
        if (param_4 < 2) {
          param_4 = param_4 + 1;
        }
        iVar1 = FUN_00f59074(uVar2 * iVar4,param_4);
        iVar1 = iVar1 * 1000;
      }
      else {
        param_4 = param_4 & 0x1f;
        if (param_4 < 2) {
          param_4 = param_4 + 1;
        }
        iVar3 = param_4 * 0x5b;
        iVar4 = (((local_1f & 0x1f) + 1) * 0x5b + (param_2 & 0x7f)) * iVar4;
        FUN_00f59054(iVar4,iVar3);
        iVar1 = FUN_00f58e68(extraout_r1 * 1000,iVar3);
        iVar4 = FUN_00f58e68(iVar4,iVar3);
        iVar1 = iVar4 * 1000 + iVar1;
      }
    }
  }
  return iVar1;
}
