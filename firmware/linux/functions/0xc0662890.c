// 功能：根据已确认的接收吞吐量动态扩大接收缓冲区上限，采用指数增长并受 sk_rcvbuf 限制。
// 名称：tcp_rcv_space_adjust
// 地址：0xc0662890
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0662938) */
/* WARNING: Removing unreachable block (ram,0xc06629b4) */

void tcp_rcv_space_adjust(int param_1)

{
  uint uVar1;
  uint extraout_r2;
  int extraout_r3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uStack_38;
  uint uStack_34;
  int iStack_2c;

  if (*(uint *)(param_1 + 0x560) == 0 ||
      -*(int *)(param_1 + 0x574) - 30000U < *(uint *)(param_1 + 0x560) >> 3) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x37c);
  uVar3 = *(uint *)(param_1 + 0x56c);
  uVar4 = iVar5 - *(int *)(param_1 + 0x570);
  if (uVar3 < uVar4) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xe0) << 0x1a)) {
      uVar2 = (uint)*(ushort *)(param_1 + 0x400);
      uStack_38 = uVar4 * 2 + uVar2 * 0x10;
      uStack_34 = (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar2 * 0x10);
      if (uVar3 + (uVar3 >> 2) <= uVar4) {
        if (uVar4 < uVar3 + (uVar3 >> 1)) {
          uVar3 = uStack_38 >> 1 | uStack_34 * -0x80000000;
          bVar6 = CARRY4(uStack_38,uVar3);
          uStack_38 = uStack_38 + uVar3;
          uStack_34 = (uStack_34 >> 1) + uStack_34 + bVar6;
        }
        else {
          bVar6 = CARRY4(uStack_38,uStack_38);
          uStack_38 = uStack_38 * 2;
          uStack_34 = uStack_34 * 2 + (uint)bVar6;
        }
      }
      for (uVar3 = uVar2 + 0x250; (int)(uVar3 - ((int)uVar3 >> 1)) < (int)uVar2;
          uVar3 = uVar3 + 0x80) {
      }
      iStack_2c = 0;
      if (uStack_34 == 0) {
        uVar2 = __udivsi3(uStack_38,uVar2);
      }
      else {
        __do_div64(uStack_38,uStack_34);
        uVar2 = extraout_r2;
        iStack_2c = extraout_r3;
      }
      uVar1 = (uint)((ulonglong)uVar3 * (ulonglong)uVar2);
      uVar3 = (int)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20) +
              uVar2 * ((int)uVar3 >> 0x1f) + uVar3 * iStack_2c;
      bVar6 = uVar3 <= (uint)((int)DAT_c0802c80 >> 0x1f);
      if ((int)DAT_c0802c80 >> 0x1f == uVar3) {
        bVar6 = uVar1 <= DAT_c0802c80;
      }
      if (!bVar6) {
        uVar1 = DAT_c0802c80;
      }
      if (*(int *)(param_1 + 0xac) < (int)uVar1) {
        *(uint *)(param_1 + 0xac) = uVar1;
        *(uint *)(param_1 + 1000) = uVar1 - ((int)uVar1 >> 1);
      }
    }
    *(uint *)(param_1 + 0x56c) = uVar4;
  }
  *(int *)(param_1 + 0x570) = iVar5;
  *(undefined4 *)(param_1 + 0x574) = 0xffff8ad0;
  return;
}
