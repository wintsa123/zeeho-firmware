// 功能：调用 strlen 计算字符串长度。
// 名称：u32_array_read
// 地址：0xc04ede5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void u32_array_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *__s;

  __s = *(char **)(param_1 + 0x78);
  sVar1 = strlen(__s);
  simple_read_from_buffer(param_2,param_3,param_4,__s,sVar1);
  return;
}
