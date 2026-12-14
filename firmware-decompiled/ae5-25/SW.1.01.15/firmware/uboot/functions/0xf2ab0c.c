// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f352a0、FUN_00f5822c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f2ab0c
// 地址：0xf2ab0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2ab0c(uint param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  for (iVar4 = 0; iVar4 < param_3; iVar4 = iVar4 + 1) {
    iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
    if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
      iVar2 = 0;
    }
    FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar2);
    FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0x10));
    iVar2 = iVar4;
    if (param_4 == 0) {
      iVar2 = -iVar4;
    }
    if ((1 << (iVar2 + param_2 & 0xffU) & param_1) == 0) {
      uVar1 = *(undefined1 *)(_DAT_00f97a90 + 2);
      uVar3 = 1 - *(byte *)(_DAT_00f97a90 + 8);
      if (1 < *(byte *)(_DAT_00f97a90 + 8)) {
        uVar3 = 0;
      }
    }
    else {
      uVar1 = *(undefined1 *)(_DAT_00f97a90 + 2);
      uVar3 = (uint)*(byte *)(_DAT_00f97a90 + 8);
    }
    FUN_00f352a0(uVar1,uVar3);
    FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
    FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),*(undefined1 *)(_DAT_00f97a90 + 10));
    FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xe));
  }
  return;
}
