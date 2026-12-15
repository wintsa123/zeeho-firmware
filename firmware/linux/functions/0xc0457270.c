// 功能：输出当前 cgroup 的 release_agent 路径，并在末尾追加换行符。
// 名称：cgroup_release_agent_show
// 地址：0xc0457270
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_release_agent_show(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x50);
  piVar2 = *(int **)(*(int *)(**(int **)(param_1 + 0x48) + 8) + 0x40);
  if (iVar1 != 0) {
    piVar2 = (int *)piVar2[*(int *)(iVar1 + 0x44) + 0x23];
  }
  seq_puts(param_1,*(int *)(*piVar2 + 0xa8) + 0x154);
  seq_putc(param_1,10);
  return 0;
}
