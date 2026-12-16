// 功能：分配并初始化 YAFFS 块状态数组与 chunk 位图：块状态每块 8 字节、位图每块 ceil(chunksPerBlock/8) 字节，优先 __kmalloc 失败回退 vmalloc，失败时 yaffs_deinit_blocks 回滚。
// 名称：yaffs_init_blocks
// 地址：0xc04f0e08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_init_blocks(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
  iVar3 = (*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  iVar4 = iVar3 * 8;
  iVar1 = __kmalloc(iVar4,0x2400040,0xffffffff,*(int *)(param_1 + 0xf4),param_4);
  *(int *)(param_1 + 0x13c) = iVar1;
  if (iVar1 == 0) {
    iVar1 = vmalloc(iVar4);
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) | 1;
    *(int *)(param_1 + 0x13c) = iVar1;
    if (iVar1 == 0) goto LAB_c04f0ebe;
  }
  else {
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfe;
  }
  uVar2 = *(int *)(param_1 + 0xc) + 7U >> 3;
  *(uint *)(param_1 + 0x148) = uVar2;
  iVar1 = __kmalloc(iVar3 * uVar2,0x2400040);
  *(int *)(param_1 + 0x140) = iVar1;
  if (iVar1 == 0) {
    iVar1 = vmalloc(*(int *)(param_1 + 0x148) * iVar3);
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) | 2;
    *(int *)(param_1 + 0x140) = iVar1;
    if (iVar1 == 0) {
LAB_c04f0ebe:
      yaffs_deinit_blocks(param_1);
      return 0;
    }
  }
  else {
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfd;
  }
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0x148);
  }
  else {
    __memzero(*(undefined4 *)(param_1 + 0x13c),iVar4);
    iVar4 = *(int *)(param_1 + 0x148);
    iVar1 = *(int *)(param_1 + 0x140);
  }
  if (iVar4 * iVar3 == 0) {
    return 1;
  }
  __memzero(iVar1);
  return 1;
}
