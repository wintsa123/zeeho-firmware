// 功能：TTL match（IPv4 场景）：从 skb 网络头读取 TTL 字节，按模式 0=等于、1=不等于、2=小于、3=大于配置值进行比较，返回是否匹配。
// 名称：ttl_mt
// 地址：0xc064edb8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ttl_mt(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  undefined1 *puVar3;

  puVar3 = *(undefined1 **)(param_2 + 4);
  bVar1 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 8);
  switch(*puVar3) {
  case 0:
    return puVar3[1] == bVar1;
  case 1:
    return puVar3[1] != bVar1;
  case 2:
    return bVar1 < (byte)puVar3[1];
  case 3:
    if ((byte)puVar3[1] < bVar1) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    break;
  default:
    bVar2 = false;
  }
  return bVar2;
}
