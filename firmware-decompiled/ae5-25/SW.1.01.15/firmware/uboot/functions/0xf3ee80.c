// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3ed70。
// 名称：FUN_00f3ee80
// 地址：0xf3ee80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3ee80(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;

  local_18 = 0x53425355;
  local_10 = 0;
  local_c = param_4 & 0xffffff00;
  local_14 = param_1;
  FUN_00f3ed70(&local_18,0xd);
  return;
}
