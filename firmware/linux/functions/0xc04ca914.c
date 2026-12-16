// 功能：释放 / 注销 sysctl 表头引用：递减 header->count（+0xc），归零时进入注销流程：put_links 清理目录链接；若未标记免等待则初始化 completion 并 wait_for_completion 等待正在进行的 handler；遍历 header 的 inode 链表，对关联 inode 摘链、置空引用并 d_prune_aliases/iput，deactivate_super 释放 superblock 引用；erase_header 摘除目录树节点，递减 header 注册计数（+8），归零则 call_rcu_sched 延迟释放；随后沿 parent 链递减父 header 引用并重复。
// 名称：drop_sysctl_table
// 地址：0xc04ca914
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_sysctl_table(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];

  iVar5 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar5;
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0x20);
    do {
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 8) + -1;
        *(int *)(param_1 + 8) = iVar5;
        if (iVar5 == 0) {
          call_rcu_sched(param_1,0);
          return;
        }
        return;
      }
      put_links(param_1);
      if (*(int *)(param_1 + 4) == 0) {
        *(undefined4 *)(param_1 + 0x10) = 0xffffffea;
      }
      else {
        uStack_34 = 0;
        __init_waitqueue_head(auStack_30,"&x->wait",&DAT_c0844bf4);
        *(undefined4 **)(param_1 + 0x10) = &uStack_34;
        wait_for_completion();
      }
LAB_c04ca94e:
      piVar2 = *(int **)(param_1 + 0x28);
      if (piVar2 != (int *)0x0) {
        do {
          piVar3 = (int *)piVar2[1];
          if (piVar3 != (int *)0x0) {
            iVar6 = *piVar2;
            *piVar3 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 4) = piVar3;
            }
            piVar2[1] = 0;
          }
          iVar6 = piVar2[0xb];
          piVar3 = (int *)(iVar6 + 0x54);
          HintPreloadData(piVar3);
          do {
            ExclusiveAccess(piVar3);
            iVar4 = *piVar3;
            if (iVar4 == 0) goto LAB_c04ca982;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar4 + 1;
LAB_c04ca982:
          if (iVar4 == 0) goto LAB_c04ca94e;
          iVar4 = igrab(piVar2 + 4);
          if (iVar4 != 0) {
            d_prune_aliases();
            iput(iVar4);
          }
          deactivate_super(iVar6);
          piVar2 = *(int **)(param_1 + 0x28);
          if (piVar2 == (int *)0x0) break;
        } while( true );
      }
      erase_header(param_1);
      iVar6 = *(int *)(param_1 + 8) + -1;
      *(int *)(param_1 + 8) = iVar6;
      if (iVar6 == 0) {
        call_rcu_sched(param_1);
      }
      iVar6 = *(int *)(iVar5 + 0xc) + -1;
      *(int *)(iVar5 + 0xc) = iVar6;
      param_1 = iVar5;
      iVar5 = *(int *)(iVar5 + 0x20);
    } while (iVar6 == 0);
  }
  return;
}
