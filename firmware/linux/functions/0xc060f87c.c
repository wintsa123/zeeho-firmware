// 功能：binder stats 的 seq_file 展示：输出全局统计表及每个 proc 的线程、节点、引用与事务计数，持有全局锁读取。
// 名称：binder_stats_show
// 地址：0xc060f87c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060f8c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binder_stats_show(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  bVar4 = DAT_c084bd68 ^ 1;
  if (bVar4 != 0) {
    mutex_lock(&DAT_c082de28);
  }
  seq_puts(param_1,"binder stats:\n");
  print_binder_stats(param_1,&DAT_c07556d8,0xc084bc94);
  for (piVar6 = (int *)_DAT_c084bd60; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    seq_printf(param_1,"proc %d\n",piVar6[6]);
    iVar2 = rb_first(piVar6 + 2);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        iVar3 = rb_next();
      } while (iVar3 != 0);
    }
    seq_printf(param_1,"  threads: %d\n",iVar2);
    seq_printf(param_1,"  requested threads: %d+%d/%d\n  ready threads %d\n  free async space %zd\n"
               ,piVar6[0x53],piVar6[0x54],piVar6[0x52],piVar6[0x55],piVar6[0x17]);
    iVar2 = rb_first(piVar6 + 3);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        iVar3 = rb_next();
      } while (iVar3 != 0);
    }
    seq_printf(param_1,"  nodes: %d\n",iVar2);
    iVar2 = rb_first(piVar6 + 4);
    if (iVar2 == 0) {
      iVar3 = 0;
      iVar7 = 0;
      iVar8 = 0;
    }
    else {
      iVar3 = 0;
      iVar7 = 0;
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + *(int *)(iVar2 + 0x2c);
        iVar3 = iVar3 + *(int *)(iVar2 + 0x30);
        iVar2 = rb_next();
      } while (iVar2 != 0);
    }
    seq_printf(param_1,"  refs: %d s %d w %d\n",iVar8,iVar7,iVar3);
    iVar2 = rb_first(piVar6 + 0x16);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        iVar7 = rb_next();
      } while (iVar7 != 0);
    }
    seq_printf(param_1,"  buffers: %d\n",iVar2);
    piVar5 = (int *)piVar6[0x1b];
    iVar2 = 0;
    while (piVar5 != piVar6 + 0x1b) {
      piVar1 = piVar5 + 2;
      piVar5 = (int *)*piVar5;
      if (*piVar1 == 1) {
        iVar2 = iVar2 + 1;
      }
    }
    seq_printf(param_1,"  pending transactions: %d\n",iVar2,piVar5,iVar3);
    print_binder_stats(param_1,"  ",piVar6 + 0x1f);
  }
  if (bVar4 == 0) {
    return 0;
  }
  mutex_unlock(&DAT_c082de28);
  return 0;
}
