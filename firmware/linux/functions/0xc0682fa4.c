// 功能：为隧道接收包分配metadata_dst并复制接收元数据（入口设备、mark等），用于上层处理。
// 名称：iptunnel_metadata_reply
// 地址：0xc0682fa4
// 组件：Linux
// 反编译器：Ghidra 12.2

int iptunnel_metadata_reply(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (((*(byte *)(param_1 + 0x99) & 1) != 0) || (iVar1 = metadata_dst_alloc(), iVar1 == 0)) {
    return 0;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar1 + 0x5c) = uVar3;
  if ((int)((uint)*(byte *)(param_1 + 0x99) << 0x1e) < 0) {
    uVar3 = *(undefined4 *)(param_1 + 100);
    uVar2 = *(undefined4 *)(param_1 + 0x68);
    uVar4 = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(iVar1 + 0x74) = uVar3;
    *(undefined4 *)(iVar1 + 0x78) = uVar2;
    *(undefined4 *)(iVar1 + 0x7c) = uVar4;
    *(byte *)(iVar1 + 0x99) = *(byte *)(param_1 + 0x99) | 1;
  }
  else {
    *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(param_1 + 0x60);
    *(byte *)(iVar1 + 0x99) = *(byte *)(param_1 + 0x99) | 1;
  }
  return iVar1;
}
