// 功能：保存skb的路由信息到nf_info（saveroute回调），供后续重路由比较。
// 名称：nf_ip_saveroute
// 地址：0xc06871e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_ip_saveroute(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x10) == 3) {
    iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    *(undefined1 *)(param_2 + 0x40) = *(undefined1 *)(iVar1 + 1);
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x88);
  }
  return;
}
