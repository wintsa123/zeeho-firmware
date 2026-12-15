// 功能：YAFFS dev 反初始化：依次释放块数组、tnode/对象池、summary、chunk 缓存表及其缓冲数组、临时缓冲与名称表等，最后调用 yaffs_deinit_nand。
// 名称：yaffs_deinitialise.part.0
// 地址：0xc04f0f88
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_deinitialise_part_0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  yaffs_deinit_blocks();
  uVar2 = 0;
  yaffs_deinit_raw_tnodes_and_objs(param_1);
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  yaffs_summary_deinit(param_1);
  if ((*(int *)(param_1 + 0x20) != 0) && (iVar1 = *(int *)(param_1 + 0xdb4), iVar1 != 0)) {
    while( true ) {
      iVar3 = uVar2 * 0x1c;
      uVar2 = uVar2 + 1;
      kfree(*(undefined4 *)(iVar1 + iVar3 + 0x18));
      *(undefined4 *)(*(int *)(param_1 + 0xdb4) + iVar3 + 0x18) = 0;
      if (*(uint *)(param_1 + 0x20) <= uVar2) break;
      iVar1 = *(int *)(param_1 + 0xdb4);
    }
    kfree(*(undefined4 *)(param_1 + 0xdb4));
    *(undefined4 *)(param_1 + 0xdb4) = 0;
  }
  kfree(*(undefined4 *)(param_1 + 0xd74));
  iVar1 = param_1;
  do {
    iVar3 = iVar1 + 8;
    kfree(*(undefined4 *)(iVar1 + 0xdd4));
    *(undefined4 *)(iVar1 + 0xdd4) = 0;
    iVar1 = iVar3;
  } while (iVar3 != param_1 + 0x30);
  kfree(*(undefined4 *)(param_1 + 0x110));
  *(undefined4 *)(param_1 + 0x110) = 0;
  kfree(*(undefined4 *)(param_1 + 0x128));
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  yaffs_deinit_nand(param_1);
  return;
}
