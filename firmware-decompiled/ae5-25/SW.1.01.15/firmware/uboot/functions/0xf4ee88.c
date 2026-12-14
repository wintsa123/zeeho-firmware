// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a0bc、FUN_00f45fe0、FUN_00f50950、FUN_00f1a278，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4ee88
// 地址：0xf4ee88
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4ee88(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xc4) == 0) {
    return;
  }
  FUN_00f4a0bc();
  iVar2 = 0;
  FUN_00f45fe0(param_1);
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  FUN_00f50950(param_1);
  if ((0 < *(int *)(param_1 + 0x20)) && (*(int *)(param_1 + 0xd90) != 0)) {
    for (; iVar2 < *(int *)(param_1 + 0x20); iVar2 = iVar2 + 1) {
      FUN_00f1a278(*(undefined4 *)(*(int *)(param_1 + 0xd90) + iVar2 * 0x1c + 0x18));
      *(undefined4 *)(*(int *)(param_1 + 0xd90) + iVar2 * 0x1c + 0x18) = 0;
    }
    FUN_00f1a278(*(undefined4 *)(param_1 + 0xd90));
    *(undefined4 *)(param_1 + 0xd90) = 0;
  }
  iVar3 = 6;
  FUN_00f1a278(*(undefined4 *)(param_1 + 0xd50));
  iVar2 = param_1;
  do {
    puVar1 = (undefined4 *)(iVar2 + 0xdb0);
    iVar2 = iVar2 + 8;
    FUN_00f1a278(*puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if (*(code **)(param_1 + 0x54) == (code *)0x0) {
    return;
  }
  (**(code **)(param_1 + 0x54))(param_1);
  return;
}
