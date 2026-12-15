// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e484da、FUN_ram_02e48576，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d852d0
// 地址：0x2d852d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d852d0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (*(int *)(param_1 + 0x194) == 0) {
    return 0;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x1b0);
  iVar2 = FUN_ram_02e484da(uVar1);
  if (iVar2 != 0) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0x118) + *(int *)(param_1 + 0x120) * 0x18 + 0x10);
    if (uVar4 != 0) {
      uVar4 = uVar4 - iVar2;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x118) + *(int *)(param_1 + 0x124) * 0x18 + 0x10);
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = iVar3 - iVar2;
    }
    iVar2 = FUN_ram_02e48576(uVar1);
    if (0 < iVar2) {
      if (uVar4 < uVar5) {
        iVar2 = iVar2 - uVar5;
      }
      else {
        iVar2 = -uVar5;
      }
      if (*(uint *)(param_1 + 0x194) < uVar4 + iVar2) {
        return 6;
      }
    }
  }
  return 0;
}
