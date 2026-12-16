// 功能：请求外设复位并等待，随后读取状态字节，将就绪比较结果作为返回值。
// 名称：FUN_0801f09a
// 地址：0x801f09a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801f09a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0803b578(1,0xf,param_3,param_4,param_4);
  FUN_0801ed28(1000);
  iVar1 = FUN_0803b540(1);
  return iVar1 == 0x20;
}
