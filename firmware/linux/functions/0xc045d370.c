// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：cpuset_mems_allowed
// 地址：0xc045d370
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045d390) */

undefined4 cpuset_mems_allowed(int param_1)

{
  int iVar1;

  disableIRQinterrupts();
  for (iVar1 = *(int *)(*(int *)(param_1 + 0x418) + 0x28); -1 < *(int *)(iVar1 + 0x78) << 0x1f;
      iVar1 = *(int *)(iVar1 + 0x24)) {
  }
  return 1;
}
