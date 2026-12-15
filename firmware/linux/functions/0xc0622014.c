// 功能：注销 pernet_operations。
// 名称：unregister_pernet_operations
// 地址：0xc0622014
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_pernet_operations(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;

  if (DAT_c084beac == '\0') {
    piVar2 = (int *)param_1[1];
    iVar1 = *param_1;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_1 = 0x100;
    param_1[1] = 0x200;
  }
  else {
    puStack_20 = &DAT_c082e2f0;
    puStack_24 = &DAT_c082e2f0;
    DAT_c082e2f0 = &puStack_24;
    DAT_c082e2f4 = &puStack_24;
    ops_exit_list(param_1,&puStack_24);
    if ((param_1[6] != 0) && (param_1[5] != 0)) {
      ops_free_list_part_0(param_1,&puStack_24);
    }
  }
  uStack_28 = 0xc0443039;
  __wait_rcu_gp(0,1,&uStack_28,&puStack_24);
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    ida_remove(0xc084beb0,*(undefined4 *)param_1[5]);
  }
  return;
}
