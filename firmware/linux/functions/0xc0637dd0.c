// 功能：bpf_prog 销毁回调：直接调用 __bpf_prog_release_part_0 释放 bpf_prog。
// 名称：bpf_prog_destroy
// 地址：0xc0637dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void bpf_prog_destroy(int param_1)

{
  if (*(int *)(param_1 + 8) == 1) {
    return;
  }
  __bpf_prog_release_part_0();
  return;
}
