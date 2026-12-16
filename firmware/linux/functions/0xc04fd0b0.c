// 功能：设置 semotime。
// 名称：set_semotime
// 地址：0xc04fd0b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_semotime(int param_1,ushort *param_2)

{
  undefined4 uVar1;

  if (param_2 == (ushort *)0x0) {
    uVar1 = get_seconds();
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x18) = uVar1;
    return;
  }
  uVar1 = get_seconds();
  *(undefined4 *)((uint)*param_2 * 0x1c + *(int *)(param_1 + 0x2c) + 0x18) = uVar1;
  return;
}
