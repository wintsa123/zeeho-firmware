// 功能：设置 I2CM 模块 1 的读写模式位域。
// 名称：hal_i2cm_rw_mode_set
// 地址：0xc05ef524
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_rw_mode_set(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *_DAT_c084ad94;
    DataSynchronizationBarrier(0xf);
    if (param_2 == 1) {
      DataSynchronizationBarrier(0xe);
      *_DAT_c084ad94 = uVar1 & 0xfffcffff | 0x40000;
    }
    else {
      if (param_2 == 2) {
        uVar1 = uVar1 | 0x70000;
      }
      else {
        uVar1 = uVar1 & 0xfff8ffff;
      }
      DataSynchronizationBarrier(0xe);
      *_DAT_c084ad94 = uVar1;
    }
  }
  return;
}
