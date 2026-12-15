// 功能：复制 IPv6 skb 元数据：克隆 dst、secpath、标记、优先级等并管理引用。
// 名称：ip6_copy_metadata
// 地址：0xc06991ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_copy_metadata(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;

  uVar4 = *(uint *)(param_1 + 0x48);
  *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xf8 | *(byte *)(param_2 + 100) & 7;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined2 *)(param_1 + 0x94) = *(undefined2 *)(param_2 + 0x94);
  if (uVar4 != 0) {
    if (-1 < (int)(uVar4 << 0x1f)) {
      dst_release(uVar4 & 0xfffffffe);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  uVar4 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  if (uVar4 != 0) {
    piVar5 = (int *)(uVar4 + 0x40);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + 1;
  }
  *(uint *)(param_1 + 0x48) = uVar4;
  bVar1 = *(byte *)(param_1 + 0x65);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  bVar3 = *(byte *)(param_2 + 0x65) & 0x10;
  *(byte *)(param_1 + 0x65) = bVar1 & 0xef | bVar3;
  *(byte *)(param_1 + 0x65) = bVar1 & 0xe7 | bVar3 | *(byte *)(param_2 + 0x65) & 8;
  *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  return;
}
