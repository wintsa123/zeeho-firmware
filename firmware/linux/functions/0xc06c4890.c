// 功能：估算把 xfrm_policy 编码为 PF_KEY 消息的字节数：按策略地址族(AF_INET取16/32、AF_INET6取64)确定基础大小，遍历全部 xfrm_tmpl 累加每个模板源与目的地址扩展(*2)的增量，再按 sec_ctx 扩展长度做8字节对齐，加上头部与模板数组得到总长。
// 名称：pfkey_xfrm_policy2msg_size
// 地址：0xc06c4890
// 组件：Linux
// 反编译器：Ghidra 12.2

int pfkey_xfrm_policy2msg_size(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (*(short *)(param_1 + 0x118) == 2) {
    iVar3 = 0x20;
  }
  else if (*(short *)(param_1 + 0x118) == 10) {
    iVar3 = 0x40;
  }
  else {
    iVar3 = 0;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x117);
  if (uVar4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    iVar2 = param_1;
    do {
      if (*(short *)(iVar2 + 0x148) == 2) {
        iVar1 = iVar1 + 0x10;
      }
      else if (*(short *)(iVar2 + 0x148) == 10) {
        iVar1 = iVar1 + 0x1c;
      }
      iVar2 = iVar2 + 0x40;
    } while (iVar2 != param_1 + uVar4 * 0x40);
    iVar1 = iVar1 << 1;
  }
  iVar2 = 0;
  if (*(int *)(param_1 + 0x11c) != 0) {
    iVar2 = (*(ushort *)(*(int *)(param_1 + 0x11c) + 2) + 7 | 7) + 1;
  }
  return iVar2 + iVar1 + iVar3 + uVar4 * 0x10 + 0x90;
}
