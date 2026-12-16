// 功能：分配并初始化 file_lock：从缓存 DAT_c0800a24 分配（标志 0x24080c0），成功后把两组链表头（+4/+8、+0x14/+0x18）设为自指、清 +0xc/+0x10，并用 __init_waitqueue_head 初始化 fl_wait（+0x34，名 "&fl->fl_wait"）；返回指针或 NULL
// 名称：locks_alloc_lock
// 地址：0xc04be800
// 组件：Linux
// 反编译器：Ghidra 12.2

int locks_alloc_lock(void)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(DAT_c0800a24,0x24080c0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = iVar1 + 4;
    *(int *)(iVar1 + 8) = iVar1 + 4;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x14;
    *(int *)(iVar1 + 0x18) = iVar1 + 0x14;
    __init_waitqueue_head(iVar1 + 0x34,"&fl->fl_wait",0xc084499c);
  }
  return iVar1;
}
