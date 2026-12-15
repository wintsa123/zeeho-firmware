// 功能：读取 I2CM 模块 1 的数据寄存器 0-7。
// 名称：hal_i2cm_data_get
// 地址：0xc05ef3f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_data_get(int param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_1 == 0) {
    switch(param_2) {
    case 0:
      DataSynchronizationBarrier(0xf);
      *param_3 = *(undefined4 *)(_DAT_c084ad94 + 0x60);
      return;
    case 1:
      DataSynchronizationBarrier(0xf);
      *param_3 = *(undefined4 *)(_DAT_c084ad94 + 100);
      return;
    case 2:
      DataSynchronizationBarrier(0xf);
      *param_3 = *(undefined4 *)(_DAT_c084ad94 + 0x68);
      return;
    case 3:
      DataSynchronizationBarrier(0xf);
      *param_3 = *(undefined4 *)(_DAT_c084ad94 + 0x6c);
      return;
    case 4:
      DataSynchronizationBarrier(0xf);
      *param_3 = *(undefined4 *)(_DAT_c084ad94 + 0x70);
      return;
    case 5:
      DataSynchronizationBarrier(0xf);
      *param_3 = *(undefined4 *)(_DAT_c084ad94 + 0x74);
      return;
    case 6:
      DataSynchronizationBarrier(0xf);
      *param_3 = *(undefined4 *)(_DAT_c084ad94 + 0x78);
      return;
    case 7:
      DataSynchronizationBarrier(0xf);
      *param_3 = *(undefined4 *)(_DAT_c084ad94 + 0x7c);
    }
  }
  return;
}
