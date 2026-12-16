// 功能：打开与网络命名空间关联的 single_open 文件：取 inode 关联的 net 及其 proc 目录项，空则返回 -ENXIO；调用 single_open 并把返回值规范为 0 或负错误码。
// 名称：single_open_net
// 地址：0xc04cb8f4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint single_open_net(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + -0x1c) + 0x28);
  iVar2 = *(int *)(iVar3 + 0x3c);
  if (iVar2 == 0) {
    return 0xfffffffa;
  }
  uVar1 = single_open(param_2,param_3,iVar2,iVar3,param_4);
  return uVar1 & (int)uVar1 >> 0x1f;
}
