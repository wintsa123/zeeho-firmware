// 功能：将第一参数低六位与第二参数左移 8 位、第三参数左移 16 位的结果按位或，整字写入 0x9c150024。
// 名称：FUN_00f254e4
// 地址：0xf254e4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f254e4(uint param_1,int param_2,int param_3)

{
  *(uint *)(DAT_00f254fc + 0x24) = param_1 & 0x3f | param_2 << 8 | param_3 << 0x10;
  return;
}
