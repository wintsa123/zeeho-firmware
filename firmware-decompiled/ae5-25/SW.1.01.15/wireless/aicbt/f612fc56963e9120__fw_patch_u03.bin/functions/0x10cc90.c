// 功能：根据请求首字节决定是否在停止基带测试前发送统计，随后向请求命令回复成功状态。
// 名称：entry_0010cc90
// 地址：0x10cc90
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010cc90(char *param_1,undefined4 param_2)

{
  func_0x000841f0("bb_tst_stop:%x\n",*param_1);
  if (*param_1 == '\0') {
    FUN_0010b394();
  }
  else if (*param_1 == '\x01') {
    FUN_0010cc4c();
    FUN_0010b394();
  }
  FUN_00106f88(param_2,0);
  return 0;
}
