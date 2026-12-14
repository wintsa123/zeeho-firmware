// 功能：按命令启停基带单音测试。开启时保存寄存器并设置参数，关闭时恢复快照，最后记录状态并应答。
// 名称：FUN_00106c34
// 地址：0x106c34
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00106c34(char *param_1,undefined4 param_2)

{
  if (*param_1 == '\0') {
    FUN_00106bf4(&DAT_0010c3c0);
    FUN_0010164c(1);
  }
  else {
    FUN_0010164c(2);
    FUN_00106bac(&DAT_0010c3c0);
    DAT_0010c3f0 = param_1[1];
    DAT_0010c584 = param_1[2];
    FUN_00106b3c();
  }
  func_0x000841b0("bb_tx_tone:%x\n",*param_1);
  FUN_00105fa0(param_2,0);
  return 0;
}
