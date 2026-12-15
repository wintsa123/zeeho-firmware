// 功能：TCP PMTU 缩减处理主体：用 inet_csk_update_pmtu 更新路径 MTU，tcp_sync_mss 同步 MSS，并触发简单重传以适配新报文大小。
// 名称：tcp_v4_mtu_reduced.part.0
// 地址：0xc066c4d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_mtu_reduced_part_0(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 0x580);
  iVar2 = inet_csk_update_pmtu(param_1,uVar4);
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x14))();
    if ((uVar4 < uVar3) &&
       ((*(char *)(param_1 + 0x1e3) == '\x02' ||
        (((*(char *)(param_1 + 0x1e3) == '\x01' &&
          (-1 < (int)((uint)*(byte *)(iVar2 + 0x68) << 0x1f))) &&
         (-1 < *(int *)(*(uint *)(iVar2 + 0x14) & 0xfffffffc) << 0x1d)))))) {
      *(undefined4 *)(param_1 + 0x130) = 0x5a;
    }
    uVar4 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x14))(iVar2);
    cVar1 = *(char *)(param_1 + 0x1e3);
    if ((cVar1 != '\x04' && (cVar1 != '\0' && cVar1 != '\x05')) &&
       (uVar4 < *(uint *)(param_1 + 0x2c4))) {
      tcp_sync_mss(param_1,uVar4);
      tcp_simple_retransmit(param_1);
      return;
    }
  }
  return;
}
