// 功能：释放光盘块设备：持锁调用 cdrom_release 并 scsi_cd_put 减少引用。
// 名称：sr_block_release
// 地址：0xc05a3c20
// 组件：Linux
// 反编译器：Ghidra 12.2

void sr_block_release(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x210);
  mutex_lock(&DAT_c0822be4);
  cdrom_release(iVar1 + 0x20,param_2);
  scsi_cd_put(iVar1);
  mutex_unlock(&DAT_c0822be4);
  return;
}
