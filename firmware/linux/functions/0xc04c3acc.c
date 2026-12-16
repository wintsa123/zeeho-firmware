// 功能：proc_alloc_inode：从 proc_inode 专用 kmem_cache 分配 inode 对象；分配成功后清零前 6 个字段及第 8 个字段（proc_inode 私有区初始化），返回给 VFS inode 分配流程。
// 名称：proc_alloc_inode
// 地址：0xc04c3acc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_alloc_inode(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c0844ba4,0x24000c0,param_3,&DAT_c0844ba4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[8] = 0;
  }
  return;
}
