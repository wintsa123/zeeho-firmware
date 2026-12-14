// 功能：处理发送测试请求，保存偏移 2 的位 1 并只保留位 0，调用基带突发发送初始化后回复结果。
// 名称：entry_0010cbe4
// 地址：0x10cbe4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010cbe4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  func_0x000841f0("tx_tst\n");
  DAT_0010e494 = (byte)((int)(uint)*(byte *)(param_1 + 2) >> 1) & 1;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 1;
  uVar1 = FUN_0010bf10(param_1);
  FUN_00106f88(param_2,uVar1);
  return 0;
}
