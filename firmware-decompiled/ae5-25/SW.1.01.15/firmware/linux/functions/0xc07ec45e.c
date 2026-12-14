// 功能：MTD 分区命令行参数的 setup 钩子：把传入的命令行指针保存到全局，供 MTD 分区解析器后续使用。
// 名称：mtdpart_setup
// 地址：0xc07ec45e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mtdpart_setup(undefined4 param_1)

{
  _DAT_c0849c38 = param_1;
  return 1;
}
