// 功能：保存IPv6原始路由与接口信息供netfilter后续恢复使用。
// 名称：nf_ip6_saveroute
// 地址：0xc06bc2f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_ip6_saveroute(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (*(int *)(param_2 + 0x10) == 3) {
    iVar4 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    uVar1 = *(undefined4 *)(iVar4 + 0x1c);
    uVar2 = *(undefined4 *)(iVar4 + 0x20);
    uVar3 = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(param_2 + 0x3c) = uVar1;
    *(undefined4 *)(param_2 + 0x40) = uVar2;
    *(undefined4 *)(param_2 + 0x44) = uVar3;
    uVar1 = *(undefined4 *)(iVar4 + 0xc);
    uVar2 = *(undefined4 *)(iVar4 + 0x10);
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(param_2 + 0x4c) = uVar1;
    *(undefined4 *)(param_2 + 0x50) = uVar2;
    *(undefined4 *)(param_2 + 0x54) = uVar3;
    *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x88);
    return;
  }
  return;
}
