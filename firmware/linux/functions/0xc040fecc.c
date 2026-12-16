// 功能：判断是否为 valid_bugaddr。
// 名称：is_valid_bugaddr
// 地址：0xc040fecc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool is_valid_bugaddr(undefined4 param_1)

{
  int iVar1;
  short asStack_a [3];

  iVar1 = probe_kernel_read(asStack_a,param_1,2);
  if (iVar1 == 0) {
    return asStack_a[0] == -0x21fe;
  }
  return false;
}
