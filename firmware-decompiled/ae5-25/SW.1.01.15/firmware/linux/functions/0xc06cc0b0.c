// 功能：分配并填充 clock lookup 项：用 kmem_cache_alloc 从 clk 缓存取对象，保存 dev 指针；若给定 con_id 则用 strlcpy 拷贝至对象内 0x10 大小缓冲并设置 con_id 指针；若给定 dev_id 格式串则用 vscnprintf 格式化到对象内 0x14 大小缓冲并设置 dev_id 指针；返回新对象或NULL。
// 名称：vclkdev_alloc
// 地址：0xc06cc0b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vclkdev_alloc(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = param_1;
    if (param_2 != 0) {
      strlcpy(iVar1 + 0x2c,param_2,0x10);
      *(int *)(iVar1 + 0xc) = iVar1 + 0x2c;
    }
    if (param_3 != 0) {
      vscnprintf(iVar1 + 0x18,0x14,param_3,param_4);
      *(int *)(iVar1 + 8) = iVar1 + 0x18;
    }
  }
  return iVar1;
}
