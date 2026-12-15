// 功能：proc_root_lookup：proc 根目录查项；先调用 proc_pid_lookup 尝试按数字 pid 查找，未命中则回退 proc_lookup 查普通静态项。
// 名称：proc_root_lookup
// 地址：0xc04c3ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_root_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = proc_pid_lookup();
  if (iVar1 == 0) {
    return;
  }
  proc_lookup(param_1,param_2,param_3);
  return;
}
