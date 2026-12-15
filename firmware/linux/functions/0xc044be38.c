// 功能：在 clocksource_mutex 保护下修改指定 clocksource 的 rating，并立即调用 __clocksource_select 重新评估当前时钟源。
// 名称：clocksource_change_rating
// 地址：0xc044be38
// 组件：Linux
// 反编译器：Ghidra 12.2

void clocksource_change_rating(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;

  mutex_lock(&DAT_c08167b0);
  piVar4 = *(int **)(param_1 + 0x38);
  iVar3 = *(int *)(param_1 + 0x34);
  *(int **)(iVar3 + 4) = piVar4;
  *piVar4 = iVar3;
  piVar4 = DAT_c08167a8;
  *(int *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x34) = 0x100;
  *(undefined4 *)(param_1 + 0x38) = 0x200;
  if ((int **)piVar4 == &DAT_c08167a8) {
    puVar5 = &DAT_c08167a8;
  }
  else {
    piVar1 = piVar4;
    piVar4 = (int *)&DAT_c08167a8;
    do {
      piVar2 = piVar1;
      if (piVar2[2] < param_2) break;
      piVar1 = (int *)*piVar2;
      piVar4 = piVar2;
    } while ((int **)*piVar2 != &DAT_c08167a8);
    puVar5 = (undefined4 *)*piVar4;
  }
  puVar5[1] = param_1 + 0x34;
  *(undefined4 **)(param_1 + 0x34) = puVar5;
  *(int **)(param_1 + 0x38) = piVar4;
  *piVar4 = param_1 + 0x34;
  __clocksource_select(0);
  mutex_unlock(&DAT_c08167b0);
  return;
}
