// 功能：功能未能确认；可见对 __register_mtd_parser 的调用。
// 名称：cmdline_parser_init
// 地址：0xc07ec46e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cmdline_parser_init(void)

{
  undefined4 in_r3;

  if (_DAT_c0849c44 != 0) {
    _DAT_c0849c38 = _DAT_c0849c44;
  }
  __register_mtd_parser(&DAT_c0822e90,0,_DAT_c0849c44,&DAT_c0849c38,in_r3);
  return 0;
}
