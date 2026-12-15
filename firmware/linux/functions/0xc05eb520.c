// 功能：恢复挂死的 I2C 总线：检查 adapter 是否实现 bus_recovery_info 及 recover_bus 回调，未实现返回 -EOPNOTSUPP，否则调用恢复函数指针。
// 名称：i2c_recover_bus
// 地址：0xc05eb520
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_recover_bus(int param_1)

{
  undefined4 uVar1;

  if (*(undefined4 **)(param_1 + 0x1c4) == (undefined4 *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc05eb528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x1c4))();
  return uVar1;
}
