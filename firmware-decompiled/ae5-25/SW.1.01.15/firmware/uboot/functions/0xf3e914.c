// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3e860、FUN_00f3504c、FUN_00f003c0、FUN_00f58e68，操作全局量 DAT_00f606c6，根据条件分支处理。
// 名称：FUN_00f3e914
// 地址：0xf3e914
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3e914(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r9;

  FUN_00f3e860(0,0x42);
  FUN_00f3e860(0,0x46);
  iVar4 = *(int *)(unaff_r9 + 8);
  FUN_00f3504c(0,&DAT_00f606c6);
  iVar1 = FUN_00f003c0();
  uVar2 = FUN_00f58e68(iVar1 + iVar4 / 2,iVar4);
  uVar3 = (uVar2 >> 4) - 1;
  _DAT_9c000914 = uVar3 & 0xff | (uVar2 & 0xf) << 0xc;
  _DAT_9c000918 = (uVar3 & 0xffff) >> 8;
  _DAT_9c00090c = 3;
  if ((*(uint *)(unaff_r9 + 4) & 1) != 0) {
    _DAT_00f98054 = 1;
  }
  FUN_00f3e860(0,0x41);
  FUN_00f3e860(0,0x46);
  return;
}
