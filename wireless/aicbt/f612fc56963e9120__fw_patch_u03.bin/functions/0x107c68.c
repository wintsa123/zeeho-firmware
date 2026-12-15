// 功能：按命令启停基带单音测试。开启时保存寄存器并设置参数，关闭时恢复快照，最后记录状态并应答。
// 名称：FUN_00107c68
// 地址：0x107c68
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00107c68(char *param_1,undefined4 param_2)

{
  if (*param_1 == '\0') {
    FUN_00107c28(&DAT_0010e59c);
    FUN_001017a4(1);
  }
  else {
    FUN_001017a4(2);
    FUN_00107be0(&DAT_0010e59c);
    DAT_0010e5cc = param_1[1];
    DAT_0010e7af = param_1[2];
    FUN_00107b70();
  }
  func_0x000841f0("bb_tx_tone:%x\n",*param_1);
  FUN_00106fa4(param_2,0);
  return 0;
}
