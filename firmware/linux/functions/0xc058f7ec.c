// 功能：解压 LZO 缓存块：分配临时缓冲并用 lzo1x_decompress_safe 解压数据。
// 名称：regcache_lzo_decompress_cache_block.constprop.0
// 地址：0xc058f7ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_lzo_decompress_cache_block_constprop_0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_14 [2];

  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  iVar1 = __kmalloc(*(undefined4 *)(param_1 + 0x14),0x24000c0);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar2 = 0xfffffff4;
  }
  else {
    aiStack_14[0] = *(int *)(param_1 + 0x10);
    iVar1 = lzo1x_decompress_safe
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),iVar1,aiStack_14)
    ;
    if (iVar1 == 0) {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x10) != aiStack_14[0]) {
        uVar2 = 0xffffffea;
      }
    }
    else {
      uVar2 = 0xffffffea;
    }
  }
  return uVar2;
}
