// 功能：从邻接链表中移除单个 adjacent_dev 节点：引用计数归零时删除 sysfs 链接并释放 kmem_cache 对象，必要时 call_rcu_sched 延迟回收，同时维护 master 邻接标记与双向链表。
// 名称：__netdev_adjacent_dev_remove
// 地址：0xc0625e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __netdev_adjacent_dev_remove(int param_1,int param_2,uint param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = (int *)*param_4;
  do {
    if (param_4 == piVar3) {
LAB_c0625eda:
      printk(&DAT_c078421c,param_1,param_2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0625eea);
      (*pcVar1)();
    }
    if (param_2 == piVar3[-3]) {
      if (piVar3 + -3 != (int *)0x0) {
        if (param_3 < *(ushort *)((int)piVar3 + -6)) {
          *(ushort *)((int)piVar3 + -6) = *(ushort *)((int)piVar3 + -6) - (short)param_3;
          return;
        }
        if (*(char *)(piVar3 + -2) != '\0') {
          sysfs_remove_link(param_1 + 0x2d0,"master");
        }
        if ((param_4 == (int *)(param_1 + 100)) || (param_4 == (int *)(param_1 + 0x6c))) {
          netdev_adjacent_sysfs_del(param_1,param_2,param_4);
        }
        piVar4 = (int *)piVar3[1];
        iVar2 = *piVar3;
        *(int **)(iVar2 + 4) = piVar4;
        *piVar4 = iVar2;
        piVar3[1] = 0x200;
        disableIRQinterrupts();
        **(int **)(param_2 + 0x29c) = **(int **)(param_2 + 0x29c) + -1;
        call_rcu_sched(piVar3 + 2);
        return;
      }
      goto LAB_c0625eda;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
