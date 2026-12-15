// 功能：返回表达式 (*(int *)(param_1 + 0x9fc) + 5) * 0x2000 的值。
// 名称：FUN_ram_02deb85a
// 地址：0x2deb85a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02deb85a(int param_1)

{
  return (*(int *)(param_1 + 0x9fc) + 5) * 0x2000;
}
