// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc4b8e，包含循环遍历。
// 名称：FUN_ram_02dc4bf4
// 地址：0x2dc4bf4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc4bf4(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int unaff_gp;

  bVar1 = 0;
  for (pbVar2 = (byte *)(*(int *)(unaff_gp + -0x1fd88) + param_1); -1 < (int)pbVar2 - param_1;
      pbVar2 = pbVar2 + -1) {
    bVar1 = FUN_ram_02dc4b8e(bVar1,param_2);
    bVar1 = bVar1 ^ *pbVar2;
  }
  return;
}
