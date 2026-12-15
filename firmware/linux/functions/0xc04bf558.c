// 功能：把等待锁插入阻塞它的锁链并登记到全局等待哈希：先检查 waiter 的阻塞链节点（+0x14）为空（否则 software_udf BUG 陷阱）；设 waiter 的 fl_next（偏移 0）=blocker，把 waiter+0x14 节点链入 blocker+0x14 链表，并同步维护双向链接；若该锁满足 POSIX 阻塞入哈希条件，则按 fl_pid 或 lm_ops 的 +4 回调结果做哈希（乘 0x61c88647 右移 25 位）写入全局哈希桶指针（全局哈希表），并把 hlist 节点（waiter+0x0c/+0x10）插入对应桶
// 名称：__locks_insert_block
// 地址：0xc04bf558
// 组件：Linux
// 反编译器：Ghidra 12.2

void __locks_insert_block(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;

  piVar3 = param_2 + 5;
  if (piVar3 != (int *)param_2[5]) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(2,0xc04bf5c4);
    (*pcVar4)();
  }
  *param_2 = param_1;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  *(int **)(param_1 + 0x18) = piVar3;
  param_2[5] = param_1 + 0x14;
  param_2[6] = (int)puVar2;
  *puVar2 = piVar3;
  if ((*(uint *)(param_1 + 0x20) & 0x401) != 1) {
    return;
  }
  if ((param_2[0x18] == 0) || (pcVar4 = *(code **)(param_2[0x18] + 4), pcVar4 == (code *)0x0)) {
    iVar1 = param_2[7];
  }
  else {
    iVar1 = (*pcVar4)(param_2);
  }
  uVar5 = (uint)(iVar1 * 0x61c88647) >> 0x19;
  iVar1 = *(int *)(uVar5 * 4 + -0x3f7bb664);
  param_2[3] = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = param_2 + 3;
  }
  *(int **)(uVar5 * 4 + -0x3f7bb664) = param_2 + 3;
  param_2[4] = uVar5 * 4 + -0x3f7bb664;
  return;
}
