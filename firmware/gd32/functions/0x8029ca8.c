// 功能：将接收的蓝牙版本保存至 0x20007de4，长度大于 32 时按 4 处理，随后检查产测请求 0x58。
// 名称：FUN_08029ca8
// 地址：0x8029ca8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029ca8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (0x20 < param_2) {
    param_2 = 4;
  }
  FUN_0802028c(&DAT_20007de4,param_1,param_2,param_4,param_4);
  FUN_08036dbc();
  return;
}
