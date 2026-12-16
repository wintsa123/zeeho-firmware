// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d318、0x100。
// 名称：FUN_ram_02d8e0d6
// 地址：0x2d8e0d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8e0d6(int *param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1[0x34] == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1[4] + 0x2d318);
  iVar1 = 0;
  do {
    if (param_1[2] < iVar1 + param_1[1]) {
      return;
    }
    if ((char)param_1[0x33] != '\0') {
      return;
    }
    if (param_1[0x34] == 0) {
      return;
    }
    uVar2 = (uint)*(byte *)(*param_1 + param_1[1] + iVar1) | uVar2 << 8;
    iVar1 = iVar1 + 1;
    *(bool *)(param_1 + 0x33) = uVar2 == 0x100;
    param_1[0x34] = param_1[0x34] + -1;
  } while (iVar1 != 3);
  return;
}
