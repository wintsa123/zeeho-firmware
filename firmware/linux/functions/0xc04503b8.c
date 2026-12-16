// 功能：校验 futex 锁当前 owner 是否为本任务，尝试 rt_mutex_trylock 或读取 next_owner，不一致时调用 fixup_pi_state_owner 修正 PI state。
// 名称：fixup_owner
// 地址：0xc04503b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fixup_owner(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [128];

  if (param_3 == 0) {
    iVar1 = *(int *)(param_2 + 0x28);
    uVar2 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
    if (*(uint *)(iVar1 + 0x14) != uVar2) {
      if (uVar2 == (*(uint *)(iVar1 + 0x10) & 0xfffffffe)) {
        printk(&DAT_c0750b58,0,*(undefined4 *)(iVar1 + 0x10));
        return 0;
      }
      return 0;
    }
    iVar1 = rt_mutex_trylock(iVar1 + 8);
    if (iVar1 != 0) {
      return 1;
    }
    disableIRQinterrupts();
    uVar2 = *(uint *)(*(int *)(param_2 + 0x28) + 0x10) & 0xfffffffe;
    if (uVar2 == 0) {
      uVar2 = rt_mutex_next_owner(*(int *)(param_2 + 0x28) + 8);
    }
    enableIRQinterrupts();
  }
  else {
    uVar2 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
    if (*(uint *)(*(int *)(param_2 + 0x28) + 0x14) == uVar2) {
      return 1;
    }
  }
  iVar1 = fixup_pi_state_owner(param_1,param_2,uVar2);
  if (iVar1 == 0) {
    iVar1 = param_3;
  }
  return iVar1;
}
