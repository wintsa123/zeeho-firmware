// 功能：读取 cgroup 的 subtree_control 掩码，并格式化为控制器名称列表输出。
// 名称：cgroup_subtree_control_show
// 地址：0xc0457310
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
cgroup_subtree_control_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = *(int *)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x50);
  piVar3 = *(int **)(*(int *)(**(int **)(param_1 + 0x48) + 8) + 0x40);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x44) + 0x23;
    piVar3 = (int *)piVar3[iVar2];
  }
  cgroup_print_ss_mask(param_1,*(undefined2 *)(*piVar3 + 0x84),iVar2,*piVar3,param_4);
  return 0;
}
