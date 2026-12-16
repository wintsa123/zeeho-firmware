// 功能：把 pid 编号转换到指定 pid 命名空间：比较 pid 的 level 与 namespace 层级，返回对应 upid 的 nr，越界返回 0。
// 名称：pid_nr_ns
// 地址：0xc042e0fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pid_nr_ns(int param_1,int param_2)

{
  if (((param_1 == 0) || (*(uint *)(param_1 + 4) < *(uint *)(param_2 + 0x24))) ||
     (param_1 = param_1 + *(uint *)(param_2 + 0x24) * 0x10, *(int *)(param_1 + 0x20) != param_2)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x1c);
}
