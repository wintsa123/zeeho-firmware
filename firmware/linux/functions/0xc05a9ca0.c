// 功能：注册 MTD 分区解析器：设置 parser 的 owner 并将解析器结构加入全局解析器链表。
// 名称：__register_mtd_parser
// 地址：0xc05a9ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __register_mtd_parser(int *param_1,int param_2)

{
  param_1[2] = param_2;
  if (param_1[5] == 0) {
    param_1[5] = -0x3fa562ab;
  }
  *(int **)((int)DAT_c0822e50 + 4) = param_1;
  *param_1 = (int)DAT_c0822e50;
  param_1[1] = (int)&DAT_c0822e50;
  DAT_c0822e50 = param_1;
  return 0;
}
