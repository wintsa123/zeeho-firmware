// 功能：从非空环形队列复制一个元素，读游标到尾回绕并递减计数，空队列或空句柄返回 1。
// 名称：FUN_0801fef2
// 地址：0x801fef2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801fef2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 1;
  }
  else {
    FUN_0802028c(param_2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8));
    iVar2 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 8);
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 == *(int *)(param_1 + 0x18)) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    uVar1 = 0;
  }
  return uVar1;
}
