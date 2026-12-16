// 功能：显示 taint。
// 名称：show_taint
// 地址：0xc04524c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_taint(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = module_flags_taint(*(undefined4 *)(param_2 + 0x24),param_3);
  *(undefined1 *)(param_3 + iVar1) = 10;
  return iVar1 + 1;
}
