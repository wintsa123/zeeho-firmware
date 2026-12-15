// 功能：根据请求首字节决定是否在停止基带测试前发送统计，随后向请求命令回复成功状态。
// 名称：entry_0010aea0
// 地址：0x10aea0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010aea0(char *param_1,undefined4 param_2)

{
  func_0x000841b0("bb_tst_stop:%x\n",*param_1);
  if (*param_1 == '\0') {
    FUN_001095d8();
  }
  else if (*param_1 == '\x01') {
    FUN_0010ae5c();
    FUN_001095d8();
  }
  FUN_00105f84(param_2,0);
  return 0;
}
