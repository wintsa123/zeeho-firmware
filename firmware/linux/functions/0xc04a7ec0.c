// 功能：初始化 seq_file：分配 seq_file 对象挂到 file->private_data，初始化其互斥锁，保存 ops 与 file 指针并清 file 的 FMODE_ATOMIC_POS 标志，分配失败返回 -ENOMEM
// 名称：seq_open
// 地址：0xc04a7ec0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 seq_open(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x78) != 0) {
    warn_slowpath_null("fs/seq_file.c",0x41);
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(int *)(param_1 + 0x78) = iVar1;
  __mutex_init(iVar1 + 0x30,"&p->lock",&DAT_c08448c4);
  uVar2 = *(uint *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x3c) = param_2;
  *(int *)(iVar1 + 0x44) = param_1;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(uint *)(param_1 + 0x20) = uVar2 & 0xffffffef;
  return 0;
}
