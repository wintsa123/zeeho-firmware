// 功能：把非易失存储操作与结果交给 0x8032bd8，固定使用块号 0xf。
// 名称：FUN_08032cf4
// 地址：0x8032cf4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08032cf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08032bd8(param_1,param_2,0xf,param_4,param_4);
  return;
}
