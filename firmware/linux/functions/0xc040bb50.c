// 功能：VFP 双精度路径，将源寄存器的浮点位模式复制到目标寄存器。
// 名称：vfp_double_fcpy
// 地址：0xc040bb50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_double_fcpy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;

  uVar1 = vfp_get_double(param_3);
  vfp_put_double((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_1);
  return 0;
}
