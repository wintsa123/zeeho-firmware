// 功能：能力检查回调：判断目标任务所属 user namespace 是否具备 CAP_SYS_NICE，用于限制非特权进程调整其他任务的调度/Nice 属性，返回 0 或错误。
// 名称：cap_safe_nice
// 地址：0xc05039dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int cap_safe_nice(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_10;

  iVar2 = *(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x308);
  if ((*(uint *)(*(int *)(param_1 + 0x304) + 0x34) & ~*(uint *)(iVar2 + 0x34)) == 0 &&
      (*(uint *)(*(int *)(param_1 + 0x304) + 0x30) & ~*(uint *)(iVar2 + 0x30)) == 0) {
    return 0;
  }
  uStack_10 = param_4;
  uVar1 = ns_capable(*(undefined4 *)(*(int *)(param_1 + 0x304) + 0x68),0x17);
  return -((uVar1 ^ 1) & 0xff);
}
