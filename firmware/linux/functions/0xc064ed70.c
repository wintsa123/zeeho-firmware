// 功能：IPv4 ECN 匹配器：先比较 IPv4 头 TOS 字段中的 ECN 两位（按取反标志），未配置 TCP 标志条件时直接返回结果，否则调用 match_tcp 检查 TCP ECN 标志。
// 名称：ecn_mt4
// 地址：0xc064ed70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ecn_mt4(int param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;

  pbVar2 = *(byte **)(param_2 + 4);
  if (((int)((uint)*pbVar2 << 0x1f) < 0) &&
     (((*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 1) & 3) ==
      pbVar2[2]) == (bool)(pbVar2[1] & 1))) {
    return 0;
  }
  if ((*pbVar2 & 0x30) == 0) {
    return 1;
  }
  uVar1 = match_tcp(param_1);
  return uVar1;
}
