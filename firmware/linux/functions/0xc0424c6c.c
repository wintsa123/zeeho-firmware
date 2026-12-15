// 功能：清理线程组的 POSIX timer 信号：遍历 sigqueue 链，摘除 timer 信号节点并按需释放，重新计算 pending 位图。
// 名称：__flush_itimer_signals
// 地址：0xc0424c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __flush_itimer_signals(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  uint auStack_28 [4];

  piVar5 = (int *)*param_1;
  uVar1 = 0;
  piVar6 = (int *)*piVar5;
  auStack_28[3] = 0;
  auStack_28[0] = param_1[2];
  auStack_28[1] = param_1[3];
  auStack_28[2] = 0;
  if (param_1 == piVar5) {
    auStack_28[3] = 0;
  }
  else {
    do {
      uVar1 = piVar5[3] - 1;
      if (piVar5[5] == 0x1fffe) {
        uVar1 = piVar5[3] - 1;
        piVar7 = (int *)piVar5[1];
        uVar2 = uVar1 >> 5;
        iVar3 = *piVar5;
        *(int **)(iVar3 + 4) = piVar7;
        *piVar7 = iVar3;
        uVar4 = auStack_28[uVar2];
        *piVar5 = (int)piVar5;
        iVar3 = piVar5[2];
        auStack_28[uVar2] = uVar4 & ~(1 << (uVar1 & 0x1f));
        piVar5[1] = (int)piVar5;
        if (-1 < iVar3 << 0x1f) {
          __sigqueue_free_part_0(piVar5);
        }
      }
      else {
        uVar2 = uVar1 >> 5;
        auStack_28[uVar2 + 2] = 1 << (uVar1 & 0x1f) | auStack_28[uVar2 + 2];
      }
      bVar8 = param_1 != piVar6;
      piVar5 = piVar6;
      piVar6 = (int *)*piVar6;
    } while (bVar8);
    uVar1 = auStack_28[2];
  }
  param_1[3] = auStack_28[1] | auStack_28[3];
  param_1[2] = uVar1 | auStack_28[0];
  return;
}
