// 功能：配置 I2CM 模块 1 的中断使能与接收阈值。
// 名称：hal_i2cm_int_en0_with_thershold_set
// 地址：0xc05ef3e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_int_en0_with_thershold_set(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad94 + 0x20) = param_2 | param_3 << 9;
  }
  return;
}
