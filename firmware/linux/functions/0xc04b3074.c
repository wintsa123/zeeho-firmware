// 功能：块设备 write_end：调用 block_write_end 提交写入，随后 unlock_page 并递减页引用计数，引用归零时 __put_page
// 名称：blkdev_write_end
// 地址：0xc04b3074
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkdev_write_end(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int in_stack_00000008;

  uVar2 = block_write_end();
  unlock_page(in_stack_00000008);
  if (*(int *)(in_stack_00000008 + 0x14) << 0x1f < 0) {
    in_stack_00000008 = *(int *)(in_stack_00000008 + 0x14) + -1;
  }
  piVar4 = (int *)(in_stack_00000008 + 0x10);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_page(in_stack_00000008);
    return uVar2;
  }
  return uVar2;
}
