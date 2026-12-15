// 功能：显示 pools。
// 名称：show_pools
// 地址：0xc0489eb0
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_pools(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = scnprintf(param_3,0x1000,"poolinfo - 0.1\n");
  param_3 = param_3 + iVar1;
  mutex_lock(&DAT_c08196b0);
  iVar1 = 0x1000 - iVar1;
  for (piVar4 = *(int **)(param_1 + 0xe0); (int *)(param_1 + 0xe0) != piVar4;
      piVar4 = (int *)*piVar4) {
    disableIRQinterrupts();
    iVar7 = 0;
    iVar6 = 0;
    for (piVar5 = (int *)piVar4[-0xe]; piVar5 != piVar4 + -0xe; piVar5 = (int *)*piVar5) {
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + piVar5[4];
    }
    enableIRQinterrupts();
    uVar3 = piVar4[-0xc];
    iVar8 = iVar6;
    iVar2 = __udivsi3(piVar4[-10]);
    iVar7 = scnprintf(param_3,iVar1,"%-16s %4u %4Zu %4Zu %2u\n",piVar4 + -8,iVar7,iVar6 * iVar2,
                      uVar3,iVar8);
    iVar1 = iVar1 - iVar7;
    param_3 = param_3 + iVar7;
  }
  mutex_unlock(&DAT_c08196b0);
  return 0x1000 - iVar1;
}
