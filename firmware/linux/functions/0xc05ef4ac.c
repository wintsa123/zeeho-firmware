// 功能：写入 I2CM 模块 1 的 8 个数据寄存器。
// 名称：hal_i2cm_data_set
// 地址：0xc05ef4ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_data_set(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x60) = *param_2;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 100) = param_2[1];
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x68) = param_2[2];
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x6c) = param_2[3];
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x70) = param_2[4];
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x74) = param_2[5];
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x78) = param_2[6];
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x7c) = param_2[7];
  }
  return;
}
