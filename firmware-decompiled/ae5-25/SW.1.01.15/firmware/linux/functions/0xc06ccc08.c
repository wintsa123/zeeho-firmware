// 功能：功能未能确认；可见对 blk_flush_plug_list、__delayacct_blkio_start 的调用。
// 名称：io_schedule_timeout
// 地址：0xc06ccc08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
io_schedule_timeout(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uStack_20;

  iVar4 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  bVar1 = *(byte *)(iVar4 + 0x1b4);
  *(byte *)(iVar4 + 0x1b4) = bVar1 | 2;
  iVar4 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  uStack_20 = param_4;
  if (*(int *)(iVar4 + 0x39c) != 0) {
    blk_flush_plug_list(*(int *)(iVar4 + 0x39c),1);
    iVar4 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  }
  puVar5 = *(uint **)(iVar4 + 0x448);
  if ((puVar5 != (uint *)0x0) &&
     (*puVar5 = *puVar5 | 2, *(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x448) != 0)
     ) {
    __delayacct_blkio_start();
  }
  HintPreloadData(0xc0809ce8);
  do {
    ExclusiveAccess(0xc0809ce8);
    bVar2 = (bool)hasExclusiveAccess(0xc0809ce8);
  } while (!bVar2);
  DAT_c0809ce8 = DAT_c0809ce8 + 1;
  uVar3 = schedule_timeout(param_1);
  HintPreloadData(0xc0809ce8);
  iVar4 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  *(byte *)(iVar4 + 0x1b4) = *(byte *)(iVar4 + 0x1b4) & 0xfd | bVar1 & 2;
  do {
    ExclusiveAccess(0xc0809ce8);
    iVar4 = DAT_c0809ce8 + -1;
    bVar2 = (bool)hasExclusiveAccess(0xc0809ce8);
  } while (!bVar2);
  DAT_c0809ce8 = iVar4;
  if (*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x448) != 0) {
    __delayacct_blkio_end();
    puVar5 = *(uint **)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x448);
    if (puVar5 != (uint *)0x0) {
      *puVar5 = *puVar5 & 0xfffffffd;
    }
  }
  return uVar3;
}
