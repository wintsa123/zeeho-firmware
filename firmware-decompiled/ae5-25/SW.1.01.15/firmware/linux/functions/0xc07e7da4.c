// 功能：设置 mphash_entries。
// 名称：set_mphash_entries
// 地址：0xc07e7da4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool set_mphash_entries(int param_1)

{
  int aiStack_c [2];

  if (param_1 != 0) {
    aiStack_c[0] = param_1;
    DAT_c07fb678 = simple_strtoul(param_1,aiStack_c,0);
  }
  return param_1 != 0;
}
