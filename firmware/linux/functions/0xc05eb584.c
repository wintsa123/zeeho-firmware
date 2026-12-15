// 功能：I2C client 命令回调：从 device 还原 i2c_client，若其 driver 实现 command 回调则调用该回调。
// 名称：i2c_cmd
// 地址：0xc05eb584
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_cmd(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  if ((((*(undefined4 **)(param_1 + 0x30) == &DAT_c082bcf4) && (param_1 + -0x20 != 0)) &&
      (*(int *)(param_1 + 0x44) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 0x44) + -4), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1 + -0x20,*param_2,param_2[1],pcVar1,param_4);
  }
  return 0;
}
