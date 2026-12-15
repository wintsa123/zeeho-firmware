// 功能：释放 MTD 设备引用：dev 非空时调用 put_mtd_device 归还设备。
// 名称：yaffs_put_mtd_device
// 地址：0xc04f73d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_put_mtd_device(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  put_mtd_device();
  return;
}
