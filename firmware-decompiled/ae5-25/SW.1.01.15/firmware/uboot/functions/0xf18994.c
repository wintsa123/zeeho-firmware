// 功能：处理 yrmdir 命令，检查目录名参数，分派 YAFFS 目录移除。
// 名称：FUN_00f18994
// 地址：0xf18994
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f18994(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_3 == 2) {
    FUN_00f46df0(*(undefined4 *)(param_4 + 4));
    return 0;
  }
  FUN_00f19ce4("Bad arguments: yrmdir dir_name\n");
  return 0xffffffff;
}
