// 功能：设置 dhash_entries。
// 名称：set_dhash_entries
// 地址：0xc07e7b66
// 组件：Linux
// 反编译器：Ghidra 12.2

bool set_dhash_entries(int param_1)

{
  int aiStack_c [2];

  if (param_1 != 0) {
    aiStack_c[0] = param_1;
    DAT_c07fb66c = simple_strtoul(param_1,aiStack_c,0);
  }
  return param_1 != 0;
}
