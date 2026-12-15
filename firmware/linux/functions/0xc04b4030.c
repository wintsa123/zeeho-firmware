// 功能：探测块设备是否支持 DAX：仅允许 4K 块大小，调用 bdev_direct_access 探测；按结果用 __vfs_msg 打印不支持 DAX、分区未对齐、访问失败或块大小不支持等诊断信息并返回错误码
// 名称：bdev_dax_supported
// 地址：0xc04b4030
// 组件：Linux
// 反编译器：Ghidra 12.2

int bdev_dax_supported(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_1c = 0x1000;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if (param_2 == 0x1000) {
    iVar1 = bdev_direct_access(*(undefined4 *)(param_1 + 0x6c),&uStack_28);
    if (iVar1 < 0) {
      if (iVar1 == -0x5f) {
        __vfs_msg(param_1,&DAT_c07552e8,"error: device does not support dax");
      }
      else if (iVar1 == -0x16) {
        __vfs_msg(param_1,&DAT_c07552e8,"error: unaligned partition for dax");
      }
      else {
        __vfs_msg(param_1,&DAT_c07552e8,"error: dax access failed (%d)",iVar1);
      }
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    __vfs_msg(param_1,&DAT_c07552e8,"error: unsupported blocksize for dax");
    iVar1 = -0x16;
  }
  return iVar1;
}
