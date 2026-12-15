// 功能：I2C 设备关机回调：当 device 是 i2c_client 且其 driver 实现了 shutdown 回调时调用该回调。
// 名称：i2c_device_shutdown
// 地址：0xc05eb530
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_device_shutdown(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((((*(undefined4 **)(param_1 + 0x30) == &DAT_c082bcf4) && (param_1 + -0x20 != 0)) &&
      (*(int *)(param_1 + 0x44) != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x44) + -0xc),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc05eb550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1 + -0x20);
    return;
  }
  return;
}
