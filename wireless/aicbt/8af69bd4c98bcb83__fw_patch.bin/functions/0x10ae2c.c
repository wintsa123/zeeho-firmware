// 功能：记录接收测试请求，调用对应的基带测试启动例程，随后把结果装入单字节应答。
// 名称：entry_0010ae2c
// 地址：0x10ae2c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010ae2c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  func_0x000841b0("rx_tst\n");
  uVar1 = FUN_0010ac88(param_1);
  FUN_00105f84(param_2,uVar1);
  return 0;
}
