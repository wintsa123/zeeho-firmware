// 功能：nfqnetlink_queue 实例列表的 /proc 输出 start 回调：清空游标，遍历 16 个哈希桶的实例链表，按 *pos 跳过前 N 个实例并返回当前实例，遍历完返回 NULL。
// 名称：seq_start
// 地址：0xc064b1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * seq_start(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;

  piVar1 = *(int **)(param_1 + 0x48);
  iVar4 = *param_2;
  iVar5 = param_2[1];
  if (piVar1 != (int *)0x0) {
    piVar9 = *(int **)(DAT_c082e988 + 8);
    iVar2 = 0;
    *piVar1 = 0;
    piVar6 = piVar9;
    do {
      iVar8 = *piVar6;
      piVar6 = piVar6 + 1;
      if (iVar8 != 0) {
        piVar1 = (int *)piVar9[iVar2];
        if (piVar1 == (int *)0x0) {
          return (int *)0x0;
        }
        do {
          if (iVar4 == 0 && iVar5 == 0) {
            return piVar1;
          }
          piVar1 = (int *)*piVar1;
          puVar7 = *(uint **)(param_1 + 0x48);
          if (piVar1 == (int *)0x0) {
            uVar3 = *puVar7;
            do {
              *puVar7 = uVar3 + 1;
              if (0xf < uVar3 + 1) {
                return (int *)0x0;
              }
              uVar3 = *puVar7;
              piVar1 = *(int **)(*(int *)(DAT_c082e988 + 8) + uVar3 * 4);
            } while (piVar1 == (int *)0x0);
          }
          bVar10 = iVar4 != 0;
          iVar4 = iVar4 + -1;
          iVar5 = iVar5 + -1 + (uint)bVar10;
        } while( true );
      }
      iVar2 = iVar2 + 1;
      *piVar1 = iVar2;
    } while (iVar2 != 0x10);
  }
  return (int *)0x0;
}
