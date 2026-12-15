// 功能：LZO-RLE 初始化：分配 0x4000 字节工作区（kmem_cache 失败则 vmalloc）保存于上下文 +0x40，无法分配返回 -ENOMEM。
// 名称：lzorle_init
// 地址：0xc0510c10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lzorle_init(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = kmem_cache_alloc(_DAT_c08424cc,0x24002c0);
  *(uint *)(param_1 + 0x40) = uVar1;
  if (uVar1 == 0) {
    uVar1 = vmalloc(0x4000);
    *(uint *)(param_1 + 0x40) = uVar1;
  }
  if (uVar1 < 0xfffff001) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
