// 功能：释放 MTD 设备引用：持全局 mtd 锁调用 __put_mtd_device 后解锁。
// 名称：put_mtd_device
// 地址：0xc05a88ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_mtd_device(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c0822c98);
  __put_mtd_device(param_1);
  mutex_unlock(&DAT_c0822c98,extraout_r1,extraout_r2,param_4);
  return;
}
