// 功能：移除 sd 磁盘：等待异步探测完成，自动 PM 取设备引用，执行 sd_shutdown、del_gendisk、注销磁盘区域与设备，最后释放磁盘/设备引用。
// 名称：sd_remove
// 地址：0xc05a18f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sd_remove(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x4c);
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x140) + 0x168);
  scsi_autopm_get_device(*(undefined4 *)(iVar1 + 4));
  async_synchronize_full_domain(&DAT_c0822370);
  async_synchronize_full_domain(&DAT_c0822320);
  device_del(iVar1 + 8);
  del_gendisk(*(undefined4 *)(iVar1 + 0x140));
  sd_shutdown(param_1);
  blk_register_region(uVar2,0x10,0,0xc059f92d,0,0);
  mutex_lock(&DAT_c08229fc);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  put_device(iVar1 + 8);
  mutex_unlock(&DAT_c08229fc);
  return 0;
}
