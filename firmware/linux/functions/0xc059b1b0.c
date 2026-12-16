// 功能：将调用转交给 kmem_cache_destroy。
// 名称：scsi_exit_queue
// 地址：0xc059b1b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scsi_exit_queue(void)

{
  kmem_cache_destroy(_DAT_c08498a0);
  return;
}
