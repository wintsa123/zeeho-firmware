// 功能：记录发送测试请求，调用对应的基带测试启动例程，随后把结果装入单字节应答。
// 名称：FUN_00101bf4
// 地址：0x101bf4
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00101bf4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  func_0x000841b0(_DAT_00101c14);
  uVar1 = FUN_00100f04(param_1);
  FUN_00101bd8(param_2,uVar1);
  return 0;
}
