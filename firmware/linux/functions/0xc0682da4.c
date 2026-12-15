// 功能：处理隧道报文的校验和/GSO卸载：按协议设置skb标记，必要时pskb_expand_head并分段，返回处理结果。
// 名称：iptunnel_handle_offloads
// 地址：0xc0682da4
// 组件：Linux
// 反编译器：Ghidra 12.2

int iptunnel_handle_offloads(int param_1,ushort param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1f)) {
    *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 1;
    *(undefined2 *)(param_1 + 0x8e) = *(undefined2 *)(param_1 + 0x96);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x98);
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  if (*(short *)(iVar1 + 2) == 0) {
    if ((*(byte *)(param_1 + 0x65) & 3) != 3) {
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xfffefcff;
    }
    return 0;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
     ((*(uint *)(iVar1 + 0x20) & 0xffff) - ((int)*(uint *)(iVar1 + 0x20) >> 0x10) != 1)) {
    iVar1 = pskb_expand_head(param_1,0,0,0x2080020,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  *(ushort *)(iVar1 + 6) = *(ushort *)(iVar1 + 6) | param_2;
  return 0;
}
