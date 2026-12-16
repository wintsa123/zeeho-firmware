// 功能：VFP 单精度路径，将源寄存器的浮点位模式复制到目标寄存器。
// 名称：vfp_single_fcpy
// 地址：0xc040a9a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vfp_single_fcpy(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  vfp_put_float(param_3,param_1,param_3,param_4,param_4);
  return 0;
}
