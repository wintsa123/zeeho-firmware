// 功能：判断是否为 module_text_address。
// 名称：is_module_text_address
// 地址：0xc0455114
// 组件：Linux
// 反编译器：Ghidra 12.2

bool is_module_text_address(void)

{
  int iVar1;

  iVar1 = __module_text_address();
  return iVar1 != 0;
}
