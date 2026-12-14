// 功能：记录发送测试请求，调用对应的基带测试启动例程，随后把结果装入单字节应答。
// 名称：entry_0010ae08
// 地址：0x10ae08
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010ae08(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  func_0x000841b0("tx_tst\n");
  uVar1 = FUN_0010a134(param_1);
  FUN_00105f84(param_2,uVar1);
  return 0;
}
