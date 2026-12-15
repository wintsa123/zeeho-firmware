// 功能：注销 clk 时钟：校验有效性，持全局链表锁把 clk_core 从 clk_root_list 摘除，删除 debugfs 节点，持 clk_prepare_lock 清理父关系和消费者并释放 core
// 名称：clk_unregister
// 地址：0xc054eab4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_unregister(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((int *)0xfffff000 < param_1) {
    if (DAT_c08347e3 == '\0') {
      DAT_c08347e3 = 1;
      warn_slowpath_null("drivers/clk/clk.c",0xa98,1,param_4);
      return;
    }
    return;
  }
  iVar5 = *param_1;
  mutex_lock(&DAT_c081d604);
  piVar4 = *(int **)(iVar5 + 0x70);
  if (piVar4 != (int *)0x0) {
    iVar2 = *(int *)(iVar5 + 0x6c);
    *piVar4 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar4;
    }
    *(undefined4 *)(iVar5 + 0x6c) = 0;
    *(undefined4 *)(iVar5 + 0x70) = 0;
  }
  debugfs_remove_recursive(*(undefined4 *)(iVar5 + 0x68));
  *(undefined4 *)(iVar5 + 0x68) = 0;
  mutex_unlock(&DAT_c081d604);
  clk_prepare_lock();
  if ((undefined *)((undefined4 *)*param_1)[1] == &DAT_c06ebf88) {
    printk(&DAT_c0763b84,"clk_unregister",*(undefined4 *)*param_1);
  }
  else {
    clk_enable_lock();
    *(undefined **)(*param_1 + 4) = &DAT_c06ebf88;
    clk_enable_unlock();
    puVar3 = (undefined4 *)*param_1;
    if (((puVar3[0x15] != 0) && (puVar3[0x15] != 0)) && (iVar5 = puVar3[0x15] + -0x58, iVar5 != 0))
    {
      do {
        iVar2 = *(int *)(iVar5 + 0x58);
        clk_core_set_parent_part_0(iVar5,0);
        if (iVar2 == 0) break;
        iVar5 = iVar2 + -0x58;
      } while (iVar5 != 0);
      puVar3 = (undefined4 *)*param_1;
    }
    piVar4 = (int *)puVar3[0x17];
    if (piVar4 != (int *)0x0) {
      iVar5 = puVar3[0x16];
      *piVar4 = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 4) = piVar4;
      }
      puVar3[0x16] = 0;
      puVar3[0x17] = 0;
      puVar3 = (undefined4 *)*param_1;
    }
    if (puVar3[0x10] != 0) {
      printk(&DAT_c0763ba4,"clk_unregister",*puVar3);
      puVar3 = (undefined4 *)*param_1;
    }
    piVar4 = puVar3 + 0x1d;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      __clk_release();
      clk_prepare_unlock();
      return;
    }
  }
  clk_prepare_unlock();
  return;
}
