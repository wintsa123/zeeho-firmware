// 功能：初始化 symlink。
// 名称：init_symlink
// 地址：0xc04cfc98
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_symlink(int param_1)

{
  *(undefined **)(param_1 + 0x18) = &DAT_c06d71c0;
  return;
}
