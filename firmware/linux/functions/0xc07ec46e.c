// 功能：初始化 MTD 命令行分区解析：若已有 mtdparts 启动参数则转存到解析器命令缓存，并向 MTD 核心注册命令行解析器。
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
