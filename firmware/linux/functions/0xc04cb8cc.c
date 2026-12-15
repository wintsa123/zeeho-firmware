// 功能：打开与网络命名空间关联的 seq_file：检查 file 路径对应的 net->proc_net（或 sysctl 目录）非空，否则返回 -ENXIO(-6)；通过 __seq_open_private 分配 seq_file 及私有数据，失败返回 -ENOMEM(-12)。
// 名称：seq_open_net
// 地址：0xc04cb8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_open_net(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(*(int *)(*(int *)(param_1 + -0x1c) + 0x28) + 0x3c) == 0) {
    return 0xfffffffa;
  }
  iVar1 = __seq_open_private(param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
