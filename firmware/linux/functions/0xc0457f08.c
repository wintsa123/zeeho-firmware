// 功能：初始化 cgroup_root。
// 名称：init_cgroup_root
// 地址：0xc0457f08
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_cgroup_root(int param_1,int param_2)

{
  *(int *)(param_1 + 0xb8) = param_1;
  *(int *)(param_1 + 0x130) = param_1 + 0x130;
  *(int *)(param_1 + 0x134) = param_1 + 0x130;
  *(undefined4 *)(param_1 + 300) = 1;
  init_cgroup_housekeeping(param_1 + 0x10);
  idr_init(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + 4);
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    strcpy((char *)(param_1 + 0x154),*(char **)(param_2 + 8));
  }
  if (*(char **)(param_2 + 0x10) != (char *)0x0) {
    strcpy((char *)(param_1 + 0x1154),*(char **)(param_2 + 0x10));
  }
  if (*(char *)(param_2 + 0xc) != '\0') {
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 2;
  }
  return;
}
