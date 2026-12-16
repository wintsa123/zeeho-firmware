// 功能：设置 I2CM 模块 0 的 DMA 传输计数字段。
// 名称：hal_i2cm_trans_cnt_set
// 地址：0xc05ef0d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_trans_cnt_set(int param_1,ushort param_2,int param_3)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad94 + 0x44) = (uint)param_2 | param_3 << 0x10;
  }
  return;
}
