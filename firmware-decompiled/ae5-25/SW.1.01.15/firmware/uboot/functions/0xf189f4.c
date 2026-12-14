// 功能：处理 ymv 命令，检查源路径和目标路径，分派 YAFFS 重命名。
// 名称：FUN_00f189f4
// 地址：0xf189f4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f189f4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_3 == 3) {
    FUN_00f46e58(*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),3,param_4,param_4);
    return 0;
  }
  FUN_00f19ce4("Bad arguments: ymv old_path new_path\n");
  return 0xffffffff;
}
