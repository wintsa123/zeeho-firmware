// 功能：系统调用 389，检查第二参数为零，查询命令返回 1，命令 1 返回零，其余返回 -22。
// 名称：sys_membarrier
// 地址：0xc0460868
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_membarrier(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 != 0) {
    return 0xffffffea;
  }
  if (param_1 == 0) {
    return 1;
  }
  if (param_1 == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
