// 功能：创建 eventfd 文件的核心：kmem_cache_alloc(DAT_c08424ac) 分配并初始化 eventfd_ctx：kref=1、初始化 ctx->wqh（+4）等待队列、初始 count(UINT64) 取 param_1 低 32 位高 32 位 0、flags 存 +0x18；随后 anon_inode_getfile("[eventfd]", &eventfd_fops, ctx, (flags&0x80800)|O_RDWR) 创建匿名文件，失败 kfree(ctx) 返回错误
// 名称：eventfd_file_create.part.0
// 地址：0xc04bc9b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint eventfd_file_create_part_0(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *puVar1 = 1;
    __init_waitqueue_head(puVar1 + 1,"&ctx->wqh",&DAT_c084498c);
    puVar1[6] = param_2;
    puVar1[5] = 0;
    puVar1[4] = param_1;
    uVar2 = anon_inode_getfile("[eventfd]",&DAT_c06d3af0,puVar1,param_2 & 0x80800 | 2);
    if (0xfffff000 < uVar2) {
      kfree(puVar1);
    }
  }
  return uVar2;
}
