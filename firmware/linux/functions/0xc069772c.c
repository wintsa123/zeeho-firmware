// 功能：把被传递的 socket 加入 inflight GC 链表并递增其 inflight 计数。
// 名称：unix_inflight
// 地址：0xc069772c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unix_inflight(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  int *piVar7;
  int iVar8;

  puVar6 = *(ushort **)(param_2 + 0x10);
  if (((((*puVar6 & 0xf000) != 0xc000) || (*(int *)(param_2 + 0x20) << 0x11 < 0)) ||
      (iVar8 = *(int *)(puVar6 + -6), iVar8 == 0)) ||
     ((*(int **)(puVar6 + -4) == (int *)0x0 || (**(int **)(puVar6 + -4) != 1)))) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    return;
  }
  piVar7 = (int *)(iVar8 + 0x1f8);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    iVar5 = *piVar7;
    bVar2 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar2);
  *piVar7 = iVar5 + 1;
  if (iVar5 + 1 == 1) {
    piVar7 = (int *)(iVar8 + 0x1f0);
    if (piVar7 != *(int **)(iVar8 + 0x1f0)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06977c2);
      (*pcVar1)();
    }
    *(undefined4 **)(iVar8 + 0x1f0) = &DAT_c0832724;
    piVar3 = DAT_c0832728;
    piVar4 = piVar7;
    *(int **)(iVar8 + 500) = DAT_c0832728;
    DAT_c0832728 = piVar4;
    *piVar3 = (int)piVar7;
  }
  else if ((int *)(iVar8 + 0x1f0) == *(int **)(iVar8 + 0x1f0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06977c4);
    (*pcVar1)();
  }
  _DAT_c084eacc = _DAT_c084eacc + 1;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return;
}
