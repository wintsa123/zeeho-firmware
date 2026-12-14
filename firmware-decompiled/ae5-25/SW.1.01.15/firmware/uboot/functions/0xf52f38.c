// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "yaffs: GC refresh count %d selected block %d …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f52f38
// 地址：0xf52f38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f52f38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((*(int *)(param_1 + 0x30) != 0) && (iVar2 = *(int *)(param_1 + 0x38), 9 < iVar2)) {
    if (iVar2 < *(int *)(param_1 + 0xdfc)) {
      *(int *)(param_1 + 0xdfc) = iVar2;
    }
    if (*(int *)(param_1 + 0xdfc) < 1) {
      *(int *)(param_1 + 0xdfc) = iVar2;
      uVar3 = 0;
      uVar5 = *(uint *)(param_1 + 0xd0);
      uVar4 = 0;
      iVar1 = *(int *)(param_1 + 0xe58) + 1;
      *(int *)(param_1 + 0xe58) = iVar1;
      iVar2 = *(int *)(param_1 + 0x118);
      for (; uVar5 <= *(uint *)(param_1 + 0xd4); uVar5 = uVar5 + 1) {
        if ((*(byte *)(iVar2 + 2) >> 4 == 5) && ((uVar4 == 0 || (*(uint *)(iVar2 + 4) < uVar3)))) {
          uVar3 = *(uint *)(iVar2 + 4);
          uVar4 = uVar5;
        }
        iVar2 = iVar2 + 8;
      }
      if (uVar4 != 0) {
        if ((_DAT_00f999e0 & 0x40) == 0) {
          return uVar4;
        }
        FUN_00f19ce4("yaffs: GC refresh count %d selected block %d with seq_number %d\n",iVar1,uVar4
                     ,uVar3,param_4);
        return uVar4;
      }
    }
  }
  return 0;
}
