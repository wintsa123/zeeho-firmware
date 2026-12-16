// 功能：判断是否为 cpuset_subset。
// 名称：is_cpuset_subset
// 地址：0xc045c5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 is_cpuset_subset(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*(uint *)(param_2 + 0x6c) | ~*(uint *)(param_1 + 0x6c)) & 1) != 0) {
    if ((*(uint *)(param_1 + 0x70) & ~*(uint *)(param_2 + 0x70) & 1) == 0) {
      if (-((*(int *)(param_2 + 0x68) << 0x1e) >> 0x1f) <
          -((*(int *)(param_1 + 0x68) << 0x1e) >> 0x1f)) {
        uVar1 = 0;
      }
      else if (-((*(int *)(param_2 + 0x68) << 0x1d) >> 0x1f) <
               -((*(int *)(param_1 + 0x68) << 0x1d) >> 0x1f)) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
