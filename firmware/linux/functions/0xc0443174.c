// 功能：判断当前任务是否应被冻结的慢路径：检查 PF_NOFREEZE 等标志及 cgroup 冻结状态
// 名称：freezing_slow_path
// 地址：0xc0443174
// 组件：Linux
// 反编译器：Ghidra 12.2

uint freezing_slow_path(int param_1)

{
  int iVar1;

  if (((*(uint *)(param_1 + 0xc) & 0x80008000) == 0) && (-1 < **(int **)(param_1 + 4) << 0xd)) {
    if ((DAT_c083fdbc != '\0') || (iVar1 = cgroup_freezing(), iVar1 != 0)) {
      return 1;
    }
    if (DAT_c083fdbd != '\0') {
      return ((*(uint *)(param_1 + 0xc) ^ 0x200000) & 0x3fffff) >> 0x15;
    }
  }
  return 0;
}
