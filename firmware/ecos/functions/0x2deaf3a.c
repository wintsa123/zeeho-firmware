// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02deaf3a
// 地址：0x2deaf3a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02deaf3a(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
  piVar4 = *(int **)(param_1 + 0xc4);
  *(int *)(param_1 + 0x990) = iVar1;
  if (*piVar4 != 0) {
    iVar1 = *(int *)(iVar1 + 0x120);
    iVar3 = piVar4[1];
    *(int *)(param_1 + 0x4e0) = iVar1;
    iVar3 = iVar3 + *(int *)(param_1 + 0xaec);
    uVar2 = *(int *)(param_1 + 0xaec) + iVar1 * 4;
    *(int *)(param_1 + 0x4e8) = iVar3;
    *(uint *)(param_1 + 0xaec) = uVar2;
    if (iVar3 == 0) {
      return false;
    }
    return uVar2 <= (uint)piVar4[2];
  }
  if (param_2 != 2) {
    *(undefined4 *)(param_1 + 0x4e0) = 0x1000;
    iVar1 = FUN_ram_02d1b476(0x4000);
    *(int *)(param_1 + 0x4e8) = iVar1;
    return iVar1 != 0;
  }
  uVar2 = *(int *)(iVar1 + 0xb4) * 2;
  if ((uVar2 & 3) != 0) {
    uVar2 = uVar2 + (uVar2 & 3);
  }
  if (uVar2 != 0) {
    iVar1 = FUN_ram_02d1b476();
    *(int *)(param_1 + 0x4e8) = iVar1;
    if (iVar1 == 0) {
      return false;
    }
  }
  *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(*(int *)(param_1 + 0x990) + 0xb4);
  return true;
}
