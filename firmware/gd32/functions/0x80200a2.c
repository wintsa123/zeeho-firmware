// 功能：第二个输入槽传入 0x29，跳转表指向 0x803c254 固定返回零，两个边沿回调均直接返回。
// 名称：FUN_080200a2
// 地址：0x80200a2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080200a2(void)

{
  int iVar1;

  iVar1 = FUN_0803c0d8(0x29);
  return iVar1;
}
