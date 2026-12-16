// 功能：处理 yrm 命令，检查文件名参数，分派 YAFFS 文件移除。
// 名称：FUN_00f189c4
// 地址：0xf189c4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f189c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_3 == 2) {
    FUN_00f46e24(*(undefined4 *)(param_4 + 4));
    return 0;
  }
  FUN_00f19ce4("Bad arguments: yrm name\n");
  return 0xffffffff;
}
