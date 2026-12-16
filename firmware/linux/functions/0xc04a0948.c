// 功能：检查 and_drop。
// 名称：check_and_drop
// 地址：0xc04a0948
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_and_drop(undefined4 *param_1)

{
  undefined8 uVar1;

  if (param_1[4] != 0) {
    return;
  }
  if (param_1 + 1 == (undefined4 *)param_1[1]) {
    uVar1 = ___d_drop(*param_1);
    *(int *)((int)uVar1 + 0xc) = (int)((ulonglong)uVar1 >> 0x20);
    return;
  }
  return;
}
