// 功能：把 CFS 调度实体按 vruntime 插入 cfs_rq 红黑树（rb_insert_color），并设置 on_rq 与队列统计计数。
// 名称：__enqueue_entity
// 地址：0xc0436ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __enqueue_entity(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x28);
  piVar2 = (int *)(param_1 + 0x28);
  if (iVar3 != 0) {
    bVar1 = true;
    while( true ) {
      piVar2 = (int *)(iVar3 + 4);
      if ((int)((*(int *)(param_2 + 0x34) - *(int *)(iVar3 + 0x2c)) -
               (uint)(*(uint *)(param_2 + 0x30) < *(uint *)(iVar3 + 0x28))) < 0) {
        piVar2 = (int *)(iVar3 + 8);
      }
      else {
        bVar1 = false;
      }
      if (*piVar2 == 0) break;
      iVar3 = *piVar2;
    }
    if (!bVar1) goto LAB_c0436b1c;
  }
  *(int *)(param_1 + 0x2c) = param_2 + 8;
LAB_c0436b1c:
  *(int *)(param_2 + 8) = iVar3;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *piVar2 = param_2 + 8;
  rb_insert_color();
  return;
}
