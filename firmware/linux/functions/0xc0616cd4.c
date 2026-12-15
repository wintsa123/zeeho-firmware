// 功能：分配 socket inode：从 sock_inode_cache 取内存，再 kmem_cache_alloc 分配等待队列并初始化，设置引用计数/字段，返回 inode 指针。
// 名称：sock_alloc_inode
// 地址：0xc0616cd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * sock_alloc_inode(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)kmem_cache_alloc(DAT_c0800dec,0x24000c0);
  puVar3 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    if (iVar2 == 0) {
      kmem_cache_free(DAT_c0800dec,puVar1);
      puVar3 = (undefined4 *)0x0;
    }
    else {
      __init_waitqueue_head(iVar2,"&wq->wait",0xc084bd8c);
      puVar1[3] = iVar2;
      puVar1[2] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar3 = puVar1 + 8;
      puVar1[4] = 0;
      *puVar1 = 1;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
  }
  return puVar3;
}
