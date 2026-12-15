// 功能：计算 OOM 得分的主体：遍历任务 mm 与线程组，统计 RSS/交换/页表页数，结合 oom_score_adj 与 CAP_SYS_ADMIN 调整，最低钳制为 1。
// 名称：oom_badness.part.0
// 地址：0xc046489c
// 组件：Linux
// 反编译器：Ghidra 12.2

int oom_badness_part_0(int param_1,uint param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar2 = (int *)(*(int *)(param_1 + 0x338) + 0xc);
  piVar4 = (int *)*piVar2;
  if (piVar2 == piVar4) {
    return 0;
  }
  do {
    piVar2 = piVar4 + -0x92;
    if (piVar4[-0x34] != 0) goto LAB_c04648ba;
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)(*(int *)(param_1 + 0x338) + 0xc));
  piVar2 = (int *)0x0;
LAB_c04648ba:
  iVar5 = 0;
  if (piVar2 != (int *)0x0) {
    sVar1 = *(short *)(piVar2[0xce] + 0x28e);
    if (sVar1 == -1000) {
      return 0;
    }
    if (*(int *)(piVar2[0x5e] + 0x178) << 10 < 0) {
      return 0;
    }
    if ((piVar2[0x94] != 0) && (*(int *)(piVar2[0x7c] + 0x178) == piVar2[0x5e])) {
      return 0;
    }
    iVar5 = piVar2[0x5e];
    iVar5 = *(int *)(iVar5 + 0x144) + *(int *)(iVar5 + 0x148) + *(int *)(iVar5 + 0x150) +
            *(int *)(iVar5 + 0x14c) + *(int *)(iVar5 + 0x30);
    iVar3 = has_capability_noaudit(piVar2,0x15);
    if (iVar3 != 0) {
      iVar5 = iVar5 - (iVar5 * 3) / 100;
    }
    iVar5 = (int)sVar1 * (param_2 / 1000) + iVar5;
    if (iVar5 < 1) {
      iVar5 = 1;
    }
  }
  return iVar5;
}
