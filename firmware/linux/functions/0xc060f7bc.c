// 功能：打印 binder 统计项：遍历统计名称表，输出现有计数，并以 active/total 形式输出对象与事务统计。
// 名称：print_binder_stats
// 地址：0xc060f7bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_binder_stats(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;

  piVar5 = (int *)(param_3 + 0x44);
  puVar3 = &DAT_c06f79b4;
  do {
    while( true ) {
      piVar5 = piVar5 + 1;
      if (*piVar5 == 0) break;
      puVar2 = puVar3 + 1;
      seq_printf(param_1,"%s%s: %d\n",param_2,*puVar3,*piVar5);
      puVar3 = puVar2;
      if (puVar2 == &DAT_c06f79f8) goto LAB_c060f800;
    }
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_c06f79f8);
LAB_c060f800:
  piVar5 = (int *)(param_3 + -4);
  puVar3 = &DAT_c06f79f8;
  do {
    while( true ) {
      piVar5 = piVar5 + 1;
      if (*piVar5 == 0) break;
      puVar2 = puVar3 + 1;
      seq_printf(param_1,"%s%s: %d\n",param_2,*puVar3,*piVar5);
      puVar3 = puVar2;
      if (puVar2 == &DAT_c06f7a40) goto LAB_c060f836;
    }
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_c06f7a40);
LAB_c060f836:
  pcVar4 = (char *)&DAT_c06f7a40;
  piVar5 = (int *)(param_3 + 0x8c);
  do {
    iVar1 = *piVar5;
    if ((iVar1 != 0) || (piVar5[7] != 0)) {
      seq_printf(param_1,"%s%s: active %d total %d\n",param_2,*(undefined4 *)pcVar4,
                 iVar1 - piVar5[7],iVar1);
    }
    pcVar4 = pcVar4 + 4;
    piVar5 = piVar5 + 1;
  } while (pcVar4 != "binder_deferred_release");
  return;
}
