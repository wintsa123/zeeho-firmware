// 功能：保存新的通信状态，旧状态非 3 且新状态为零时先通过 0x802f824 请求模式 2。
// 名称：FUN_0802f8e8
// 地址：0x802f8e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802f8e8(undefined4 param_1,int param_2)

{
  if ((DAT_20000220 != '\x03') && (param_2 == 0)) {
    FUN_0802f824(param_1,2);
  }
  DAT_20000220 = (char)param_2;
  return;
}
