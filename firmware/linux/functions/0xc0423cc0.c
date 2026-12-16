// 功能：ptrace 访问权限核心检查：校验 PTRACE_MODE 标志，比较目标与当前进程的 uid、gid、命名空间，必要时使用 CAP_SYS_PTRACE 判定是否允许访问。
// 名称：__ptrace_may_access
// 地址：0xc0423cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ptrace_may_access(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_10;

  iVar2 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  uStack_10 = param_4;
  if (-((int)(param_2 << 0x1c) >> 0x1f) != -((int)((param_2 ^ 0x10) << 0x1b) >> 0x1f)) {
    warn_slowpath_fmt("kernel/ptrace.c",0x115,
                      "denying ptrace access check without PTRACE_MODE_*CREDS\n");
    return 0xffffffff;
  }
  if (*(int *)(iVar2 + 0x338) != *(int *)(param_1 + 0x338)) {
    iVar2 = *(int *)(iVar2 + 0x308);
    if ((param_2 & 8) == 0) {
      iVar3 = *(int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 8);
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x1c);
      iVar2 = *(int *)(iVar2 + 0x20);
    }
    iVar4 = *(int *)(param_1 + 0x304);
    if ((((((*(int *)(iVar4 + 0x14) != iVar3) || (*(int *)(iVar4 + 0xc) != iVar3)) ||
          (iVar3 != *(int *)(iVar4 + 4))) ||
         ((iVar2 != *(int *)(iVar4 + 0x18) || (iVar2 != *(int *)(iVar4 + 0x10))))) ||
        (*(int *)(iVar4 + 8) != iVar2)) &&
       (iVar2 = ptrace_has_cap(*(undefined4 *)(iVar4 + 0x68),param_2), iVar2 == 0)) {
      return 0xffffffff;
    }
    iVar2 = *(int *)(param_1 + 0x178);
    if (((iVar2 != 0) && ((*(uint *)(iVar2 + 0x178) & 3) != 1)) &&
       (iVar2 = ptrace_has_cap(*(undefined4 *)(iVar2 + 0x184),param_2), iVar2 == 0)) {
      return 0xffffffff;
    }
    if (-1 < (int)(param_2 << 0x1a)) {
      uVar1 = cap_ptrace_access_check(param_1,param_2);
      return uVar1;
    }
  }
  return 0;
}
