// 功能：RACK 丢包判定：按 RACK 定时阈值遍历未确认发送队列，对已超过重排窗口的 skb 调用 tcp_skb_mark_lost_uncond_verify 标记丢失，并递减 packets_out 统计，返回新增丢失数量。
// 名称：tcp_rack_mark_lost
// 地址：0xc0670328
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_rack_mark_lost(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  if ((*(byte *)(param_1 + 0x2d4) & 0x3f) < 3) {
    return 0;
  }
  if (*(char *)(param_1 + 0x3f8) != '\0') {
    iVar6 = *(int *)(param_1 + 0x43c);
    *(undefined1 *)(param_1 + 0x3f8) = 0;
    if ((*(char *)(param_1 + 0x3f9) == '\0') || (*(uint *)(param_1 + 0x424) == 0xffffffff)) {
      uVar5 = 1000;
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x424) >> 2;
      if (uVar5 < 1000) {
        uVar5 = 1000;
      }
    }
    piVar1 = (int *)(param_1 + 0xd4);
    piVar4 = (int *)*piVar1;
    if (piVar4 != piVar1) {
      do {
        if (*(int **)(param_1 + 0x194) == piVar4) break;
        if ((*(int *)(param_1 + 0x398) - piVar4[7] < 0) &&
           (-1 < (int)((uint)*(byte *)((int)piVar4 + 0x25) << 0x1f))) {
          uVar2 = *(int *)(param_1 + 0x3f4) - piVar4[3];
          uVar3 = uVar2;
          if (uVar2 == 0) {
            uVar3 = *(int *)(param_1 + 0x3f0) - piVar4[2];
          }
          if ((int)uVar3 < 1) {
            if ((*(byte *)((int)piVar4 + 0x25) & 0x92) == 0) break;
          }
          else {
            uVar3 = *(int *)(param_1 + 0x3f0) - piVar4[2];
            if ((int)uVar3 < 1 || 0x346db < uVar2) {
              uVar3 = jiffies_to_usecs();
            }
            if (uVar5 < uVar3) {
              tcp_skb_mark_lost_uncond_verify(param_1,piVar4);
              if ((int)((uint)*(byte *)((int)piVar4 + 0x25) << 0x1e) < 0) {
                *(byte *)((int)piVar4 + 0x25) = *(byte *)((int)piVar4 + 0x25) & 0xfd;
                *(uint *)(param_1 + 0x43c) =
                     *(int *)(param_1 + 0x43c) - (uint)*(ushort *)(piVar4 + 8);
                disableIRQinterrupts();
                iRam000000a4 = iRam000000a4 + 1;
              }
            }
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != piVar1);
      return iVar6 - *(int *)(param_1 + 0x43c);
    }
  }
  return 0;
}
