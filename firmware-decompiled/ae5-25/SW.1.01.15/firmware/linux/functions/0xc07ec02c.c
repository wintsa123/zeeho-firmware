// 功能：功能未能确认；SCSI的初始化路径（scsi_init_queue），调用 kmem_cache_create。
// 名称：scsi_init_queue
// 地址：0xc07ec02c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 scsi_init_queue(void)

{
  undefined4 uVar1;

  _DAT_c08498a0 = kmem_cache_create("scsi_data_buffer",0x14,0,0,0);
  if (_DAT_c08498a0 == 0) {
    printk(&DAT_c076b0ac);
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
