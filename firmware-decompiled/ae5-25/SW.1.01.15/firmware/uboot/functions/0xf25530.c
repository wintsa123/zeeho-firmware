// 功能：合入第一参数低六位及第二参数左移 8 位的值，整字写入 0x9c150028。
// 名称：FUN_00f25530
// 地址：0xf25530
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25530(uint param_1,int param_2)

{
  *(uint *)(DAT_00f25544 + 0x28) = param_1 & 0x3f | param_2 << 8;
  return;
}
