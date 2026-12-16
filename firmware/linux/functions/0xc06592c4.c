// 功能：向 socket 报告本地错误（如 EMSGSIZE/EPERM）：分配错误 skb，填充 sock_extended_err 与地址信息后排队。
// 名称：ip_local_error
// 地址：0xc06592c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_local_error(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                   undefined4 param_5)

{
  undefined4 *puVar1;
  code *pcVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  if (((int)((uint)*(byte *)(param_1 + 0x1e4) << 0x1f) < 0) &&
     (iVar5 = __alloc_skb(0x14,0x2080020,0,0xffffffff), iVar5 != 0)) {
    skb_put(iVar5,0x14);
    uVar3 = (short)*(undefined4 *)(iVar5 + 0xa8) - (short)*(int *)(iVar5 + 0xa4);
    *(ushort *)(iVar5 + 0x98) = uVar3;
    puVar1 = (undefined4 *)(*(int *)(iVar5 + 0xa4) + (uint)uVar3 + 0x10);
    *puVar1 = param_3;
    iVar6 = *(int *)(iVar5 + 0x9c);
    *(undefined4 *)(iVar5 + 0x34) = 1;
    uVar7 = *(int *)(iVar5 + 0x54) - (iVar6 - *(int *)(iVar5 + 0xa8));
    *(undefined4 *)(iVar5 + 0x30) = param_2;
    *(undefined2 *)(iVar5 + 0x42) = param_4;
    sVar4 = (short)*(undefined4 *)(iVar5 + 0xa4);
    *(undefined4 *)(iVar5 + 0x38) = param_5;
    *(uint *)(iVar5 + 0x54) = uVar7;
    *(short *)(iVar5 + 0x40) = (short)puVar1 - (sVar4 + *(short *)(iVar5 + 0x98));
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    if (uVar7 < *(uint *)(iVar5 + 0x58)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(2,0xc0659374);
      (*pcVar2)();
    }
    *(int *)(iVar5 + 0xa8) = iVar6;
    *(short *)(iVar5 + 0x96) = (short)iVar6 - sVar4;
    iVar6 = sock_queue_err_skb(param_1,iVar5);
    if (iVar6 != 0) {
      kfree_skb(iVar5);
      return;
    }
  }
  return;
}
