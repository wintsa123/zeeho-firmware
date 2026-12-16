// 功能：分配并初始化新的 kernfs_node：kstrdup_const 复制名字，从 _DAT_c0844bf4 slab 分配节点，用 ida_simple_get 在 root ida 中取唯一 ino，初始化 refcount=1、flags=0x80000001、name、mode、类型/命名空间、空 parent 和自引用 rb 节点；任何失败返回 NULL 并释放已分配资源。
// 名称：__kernfs_new_node
// 地址：0xc04cc7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __kernfs_new_node(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = kstrdup_const(param_2,0x24000c0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c0844bf4,0x24080c0);
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = ida_simple_get(param_1 + 8,1,0,0x24000c0);
      if (-1 < iVar3) {
        *puVar2 = 1;
        puVar2[0x12] = iVar3;
        puVar2[3] = iVar1;
        *(short *)((int)puVar2 + 0x46) = (short)param_3;
        *(short *)(puVar2 + 0x11) = (short)param_4;
        puVar2[4] = puVar2 + 4;
        puVar2[1] = 0x80000001;
        return puVar2;
      }
      kmem_cache_free(_DAT_c0844bf4,puVar2);
    }
    kfree_const(iVar1);
  }
  return (undefined4 *)0x0;
}
