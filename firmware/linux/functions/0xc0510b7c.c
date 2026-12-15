// 功能：LZO 压缩初始化：优先从 kmem_cache 分配 0x4000 字节工作区，失败改用 vmalloc，均失败返回 -ENOMEM，成功保存到上下文 +0x40。
// 名称：lzo_init
// 地址：0xc0510b7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lzo_init(int param_1)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424cc,0x24002c0);
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 == 0) {
    iVar1 = vmalloc(0x4000);
    *(int *)(param_1 + 0x40) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
  }
  return 0;
}
