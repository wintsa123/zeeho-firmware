// 功能：读取两字节大端数值，未超过 25000 时乘十交给里程处理接口。
// 名称：FUN_08014f5a
// 地址：0x8014f5a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1
FUN_08014f5a(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;

  if (CONCAT11(*param_1,param_1[1]) < 0x61a9) {
    uVar1 = FUN_08039600(3,(uint)CONCAT11(*param_1,param_1[1]) * 10,param_3,25000,param_4);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
