// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：kernfs_get_parent
// 地址：0xc04cd120
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_get_parent(int param_1)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  uVar1 = *(undefined4 *)(param_1 + 8);
  kernfs_get(uVar1);
  return uVar1;
}
