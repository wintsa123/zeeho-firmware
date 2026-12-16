// 功能：检查是否具有 pid_permissions。
// 名称：has_pid_permissions
// 地址：0xc04c594c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 has_pid_permissions(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x58) < param_3) {
    return 1;
  }
  iVar1 = in_group_p(*(undefined4 *)(param_1 + 0x54));
  if (iVar1 == 0) {
    uVar2 = ptrace_may_access(param_2,9);
    return uVar2;
  }
  return 1;
}
