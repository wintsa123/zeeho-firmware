// 功能：处理 lreg 命令，处理按组显示寄存器的命令，根据参数数量决定是否转交 0xf0542c。
// 名称：FUN_00f1db5c
// 地址：0xf1db5c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1db5c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_3 != 3) {
    if (param_3 != 2) {
      return 0xffffffff;
    }
    FUN_00f58b4c(*(undefined4 *)(param_4 + 4),0,0,param_4,param_4);
    FUN_00f0542c();
  }
  return 0;
}
