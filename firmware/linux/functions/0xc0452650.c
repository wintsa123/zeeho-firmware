// 功能：查找 module。
// 名称：find_module
// 地址：0xc0452650
// 组件：Linux
// 反编译器：Ghidra 12.2

void find_module(char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  find_module_all(param_1,sVar1,0);
  return;
}
