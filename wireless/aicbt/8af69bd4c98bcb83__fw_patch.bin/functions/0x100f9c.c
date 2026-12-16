// 功能：向准备例程传入 0x26，执行四轮成对字段更新，再调用对应的结束例程。
// 名称：FUN_00100f9c
// 地址：0x100f9c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00100f9c(void)

{
  func_0x00089258(0x26);
  FUN_00100ecc();
  func_0x00089310();
  return;
}
