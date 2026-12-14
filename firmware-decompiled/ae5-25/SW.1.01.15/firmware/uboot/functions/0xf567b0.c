// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f56608、FUN_00f566ec。
// 名称：FUN_00f567b0
// 地址：0xf567b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f567b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;

  local_60 = 0x67452301;
  uStack_5c = 0xefcdab89;
  uStack_58 = 0x98badcfe;
  uStack_54 = 0x10325476;
  local_50 = 0;
  local_4c = 0;
  FUN_00f56608(&local_60,param_1,param_2);
  FUN_00f566ec(param_3,&local_60);
  return;
}
