// 功能：注销 net_sysctl_table。
// 名称：unregister_net_sysctl_table
// 地址：0xc06c89fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_net_sysctl_table
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int *piVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    return;
  }
  if (((*(int **)(param_1 + 0x14) == (int *)0x0) || (**(int **)(param_1 + 0x14) == 0)) ||
     (iVar1 = count_subheaders_part_0(), iVar1 < 2)) {
    drop_sysctl_table(param_1);
    return;
  }
  piVar2 = (int *)(param_1 + (iVar1 + 0xb) * 4);
  do {
    piVar2 = piVar2 + -1;
    uVar3 = *(undefined4 *)(*piVar2 + 0x14);
    unregister_sysctl_table();
    kfree(uVar3);
  } while ((int *)(param_1 + 0x2c) != piVar2);
  kfree(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
