// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x218 处的操作。
// 名称：FUN_00f47da4
// 地址：0xf47da4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f47da4(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x214);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 100) != 3) {
    return;
  }
  *(uint *)(param_1 + 0x224) = *(uint *)(param_1 + 0x224) & 0xfff00000;
  piVar1 = *(int **)(iVar2 + 0x68);
  if (piVar1 == (int *)(iVar2 + 0x68)) {
    *(undefined4 *)(param_1 + 0x218) = 0;
  }
  else {
    *(int **)(param_1 + 0x218) = piVar1 + -8;
  }
  return;
}
