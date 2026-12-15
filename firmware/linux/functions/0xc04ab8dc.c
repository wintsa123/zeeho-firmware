// 功能：同步整个 super_block 的全部 inode：由 sb->s_bdi(0x70) 取 wb，构造 WB_SYNC_ALL 的 writeback_work(nr_to_write=INT_MAX、sync_mode 0x10)并 wb_queue_work 提交、wb_wait_for_completion 等待；随后加锁 sb+0x2d8，遍历 sb->s_inodes_wb(0x2f0) 链表，对仍有 tagged 回写页(mapping_tagged(...,1)) 的 inode 做 __iget/filemap_fdatawait_keep_errors/_cond_resched/iput 等待，直到所有页写回完成，最后解锁。
// 名称：sync_inodes_sb
// 地址：0xc04ab8dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sync_inodes_sb(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int ****ppppiVar3;
  int ***pppiVar4;
  int ***pppiVar5;
  undefined *puVar6;
  int ***pppiVar7;
  int ****ppppiVar8;
  int ***pppiVar9;
  undefined4 uStack_50;
  int ****ppppiStack_4c;
  int ****ppppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;

  puVar6 = *(undefined **)(param_1 + 0x70);
  puStack_24 = (undefined1 *)&uStack_50;
  uStack_3c = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_50 = 1;
  uStack_38 = 1;
  uStack_44 = 0x7fffffff;
  uStack_34 = 0x10;
  uStack_30 = 2;
  if (puVar6 != &DAT_c0818a00) {
    iStack_40 = param_1;
    puVar1 = &uStack_50;
    if (*(int *)(param_1 + 0x44) == 0) {
      warn_slowpath_null("fs/fs-writeback.c",0x998);
      puVar1 = (undefined4 *)puStack_24;
    }
    puStack_24 = (undefined1 *)puVar1;
    uStack_34 = uStack_34 & 0xffffffdf;
    wb_queue_work(puVar6 + 0x30,&uStack_44);
    wb_wait_for_completion(puVar6,&uStack_50);
    ppppiStack_4c = (int ****)&ppppiStack_4c;
    ppppiStack_48 = (int ****)&ppppiStack_4c;
    if (*(int *)(param_1 + 0x44) == 0) {
      warn_slowpath_null("fs/fs-writeback.c",0x8d5);
    }
    mutex_lock(param_1 + 0x2d8);
    pppiVar7 = (int ***)(param_1 + 0x2f0);
    disableIRQinterrupts();
    if (pppiVar7 != *(int ****)(param_1 + 0x2f0)) {
      ppppiVar3 = *(int *****)(param_1 + 0x2f0);
      pppiVar4 = *(int ****)(param_1 + 0x2f4);
      ppppiVar3[1] = (int ***)&ppppiStack_4c;
      *pppiVar4 = (int **)ppppiStack_4c;
      ppppiStack_4c[1] = pppiVar4;
      *(int ****)(param_1 + 0x2f0) = pppiVar7;
      *(int ****)(param_1 + 0x2f4) = pppiVar7;
      ppppiStack_4c = ppppiVar3;
    }
    while (&ppppiStack_4c != (int *****)ppppiStack_4c) {
      while( true ) {
        ppppiVar3 = ppppiStack_4c;
        ppppiVar8 = ppppiStack_4c + -0x26;
        pppiVar4 = *ppppiStack_4c;
        pppiVar5 = ppppiStack_4c[1];
        pppiVar9 = ppppiStack_4c[-0x1e];
        pppiVar4[1] = (int **)pppiVar5;
        *pppiVar5 = (int **)pppiVar4;
        pppiVar4 = *(int ****)(param_1 + 0x2f4);
        *(int *****)(param_1 + 0x2f4) = ppppiStack_4c;
        *ppppiStack_4c = pppiVar7;
        ppppiVar3[1] = pppiVar4;
        *pppiVar4 = (int **)ppppiVar3;
        iVar2 = mapping_tagged(pppiVar9,1);
        if (iVar2 == 0) break;
        enableIRQinterrupts();
        if (((uint)ppppiVar3[-0xe] & 0x38) == 0) {
          __iget(ppppiVar8);
          filemap_fdatawait_keep_errors(pppiVar9);
          _cond_resched();
          iput(ppppiVar8);
        }
        disableIRQinterrupts();
        if (&ppppiStack_4c == (int *****)ppppiStack_4c) goto LAB_c04ab9da;
      }
    }
LAB_c04ab9da:
    enableIRQinterrupts();
    mutex_unlock(param_1 + 0x2d8);
  }
  return;
}
