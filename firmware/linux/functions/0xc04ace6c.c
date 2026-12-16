// 功能：默认文件 splice_read 实现：在 pipe 上准备 iov_iter，取得用户/页缓存页并组织成 bvec 描述后调用 vfs_readv 把文件数据读入这些页，读到的字节数累加到 sd->pos；跳过页首 offset，释放临时页引用并 kvfree 页指针数组，返回读取字节数。
// 名称：default_file_splice_read
// 地址：0xc04ace6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint default_file_splice_read(undefined4 param_1,uint *param_2,int param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 auStack_e0 [2];
  undefined4 uStack_d8;
  int *piStack_d4;
  int iStack_d0;
  int iStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  undefined1 auStack_c0 [16];
  int iStack_b0;
  int aiStack_a8 [33];

  if (*(int *)(param_3 + 0x14) == *(int *)(param_3 + 0x1c)) {
    return 0xfffffff5;
  }
  uVar7 = *param_2 & 0xfff;
  uStack_d8 = param_1;
  iov_iter_pipe(auStack_c0,8,param_3,uVar7 + param_4);
  iVar3 = iov_iter_get_pages_alloc(auStack_c0,&iStack_d0,uVar7 + param_4,&iStack_cc);
  if (iVar3 < 1) {
    return 0xfffffff4;
  }
  if (iStack_cc != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04ad016);
    (*pcVar1)();
  }
  uVar10 = iVar3 + 0xfffU >> 0xc;
  if (iVar3 + 0xfffU < 0x11000) {
    piVar6 = aiStack_a8;
  }
  else {
    piVar6 = (int *)__kmalloc(uVar10 << 3,0x24000c0);
    if (piVar6 == (int *)0x0) {
      uVar4 = 0xfffffff4;
      uVar7 = 0;
      goto LAB_c04acfa4;
    }
  }
  iVar3 = _DAT_c08424f8;
  piStack_d4 = aiStack_a8;
  *(uint *)(iStack_b0 * 0x18 + *(int *)(param_3 + 0x44) + 4) = uVar7;
  iVar11 = iStack_b0 * 0x18 + *(int *)(param_3 + 0x44);
  piVar5 = (int *)(iStack_d0 + -4);
  *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) - uVar7;
  piVar8 = piVar6;
  while( true ) {
    piVar5 = piVar5 + 1;
    iVar11 = *piVar5;
    uVar4 = 0x1000 - uVar7;
    if (param_4 <= 0x1000 - uVar7) {
      uVar4 = param_4;
    }
    piVar8[1] = uVar4;
    param_4 = param_4 - uVar4;
    *piVar8 = uVar7 + (iVar11 - iVar3 >> 5) * 0x1000 + 0x7f000000;
    if (piVar6 + uVar10 * 2 == piVar8 + 2) break;
    uVar7 = 0;
    piVar8 = piVar8 + 2;
  }
  uStack_c8 = *param_2;
  uStack_c4 = param_2[1];
  uVar9 = *(undefined4 *)(((uint)auStack_e0 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)auStack_e0 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  auStack_e0[0] = 0;
  uVar4 = vfs_readv(uStack_d8,piVar6,uVar10,&uStack_c8);
  *(undefined4 *)(((uint)auStack_e0 & 0xffffe000) + 8) = uVar9;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  uVar7 = 0;
  if (0 < (int)uVar4) {
    uVar7 = *param_2;
    *param_2 = uVar7 + uVar4;
    param_2[1] = param_2[1] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar7,uVar4);
    uVar7 = uVar4;
  }
  if (piVar6 != piStack_d4) {
    kfree(piVar6);
  }
LAB_c04acfa4:
  iVar3 = 0;
  do {
    while( true ) {
      iVar11 = *(int *)(iStack_d0 + iVar3);
      if (*(int *)(iVar11 + 0x14) << 0x1f < 0) {
        iVar11 = *(int *)(iVar11 + 0x14) + -1;
      }
      piVar6 = (int *)(iVar11 + 0x10);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        iVar11 = *piVar6;
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = iVar11 + -1;
      if (iVar11 + -1 != 0) break;
      iVar3 = iVar3 + 4;
      __put_page();
      if (uVar10 * 4 == iVar3) goto LAB_c04acfe6;
    }
    iVar3 = iVar3 + 4;
  } while (uVar10 * 4 != iVar3);
LAB_c04acfe6:
  kvfree(iStack_d0);
  iov_iter_advance(auStack_c0,uVar7);
  return uVar4;
}
