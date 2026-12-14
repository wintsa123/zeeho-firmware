// 功能：记录接收测试请求，调用对应的基带测试启动例程，随后把结果装入单字节应答。
// 名称：entry_0010cc1c
// 地址：0x10cc1c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010cc1c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  func_0x000841f0("rx_tst\n");
  uVar1 = FUN_0010ca64(param_1);
  FUN_00106f88(param_2,uVar1);
  return 0;
}
