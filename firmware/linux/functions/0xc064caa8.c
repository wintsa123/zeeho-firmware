// 功能：nfulnl_log 实例列表的 /proc 输出 start 回调：恢复本地 BH 后清零游标，遍历 16 个哈希桶的实例链表，按 *pos 跳过前 N 个实例返回当前实例，遍历完返回 NULL。
// 名称：seq_start
// 地址：0xc064caa8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * seq_start(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  undefined1 auStack_90 [128];

  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  puVar5 = *(uint **)(param_1 + 0x48);
  iVar3 = *param_2;
  iVar4 = param_2[1];
  if (puVar5 != (uint *)0x0) {
    piVar2 = *(int **)(DAT_c082e988 + 8);
    *puVar5 = 0;
    uVar1 = 0;
    do {
      if (*piVar2 != 0) {
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          return (int *)0x0;
        }
        do {
          if (iVar3 == 0 && iVar4 == 0) {
            return piVar2;
          }
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) {
            uVar1 = *puVar5;
            do {
              *puVar5 = uVar1 + 1;
              if (0xf < uVar1 + 1) {
                return (int *)0x0;
              }
              uVar1 = *puVar5;
              piVar2 = *(int **)(*(int *)(DAT_c082e988 + 8) + uVar1 * 4);
            } while (piVar2 == (int *)0x0);
          }
          bVar6 = iVar3 != 0;
          iVar3 = iVar3 + -1;
          iVar4 = iVar4 + -1 + (uint)bVar6;
        } while( true );
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
      *puVar5 = uVar1;
    } while (uVar1 != 0x10);
  }
  return (int *)0x0;
}
