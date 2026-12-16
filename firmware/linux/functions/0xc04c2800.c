// 功能：清除 refs_test_walk。
// 名称：clear_refs_test_walk
// 地址：0xc04c2800
// 组件：Linux
// 反编译器：Ghidra 12.2

bool clear_refs_test_walk(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_3 + 0x18);
  if ((*(uint *)(iVar1 + 0x28) & 0x400) != 0) {
    return true;
  }
  if (**(int **)(param_3 + 0x1c) == 2) {
    return *(int *)(iVar1 + 0x50) != 0;
  }
  if (**(int **)(param_3 + 0x1c) == 3) {
    return *(int *)(iVar1 + 0x50) == 0;
  }
  return false;
}
