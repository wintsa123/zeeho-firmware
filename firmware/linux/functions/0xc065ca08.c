// 功能：填充 TCP_INFO：把状态、窗口、拥塞窗口、MSS、RTT、重传次数、字节计数与定时器信息等转换后写入用户结构。
// 名称：tcp_get_info
// 地址：0xc065ca08
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_get_info(int param_1,char *param_2)

{
  byte bVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r3;
  undefined4 uVar6;

  __memzero(param_2,0xa8);
  if (*(short *)(param_1 + 0xe2) == 1) {
    *param_2 = *(char *)(param_1 + 0x12);
    param_2[1] = *(byte *)(param_1 + 0x2d4) & 0x3f;
    param_2[2] = *(char *)(param_1 + 0x2d5);
    param_2[3] = *(char *)(param_1 + 0x2d9);
    param_2[4] = *(char *)(param_1 + 0x2d7);
    uVar4 = (uint)*(byte *)(param_1 + 0x464);
    if ((int)(uVar4 << 0x1e) < 0) {
      param_2[5] = param_2[5] | 1;
      uVar4 = (uint)*(byte *)(param_1 + 0x464);
    }
    if (uVar4 >> 4 != 0) {
      param_2[5] = param_2[5] | 2;
      uVar4 = (uint)*(byte *)(param_1 + 0x464);
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      param_2[5] = param_2[5] | 4;
      bVar1 = *(byte *)(param_1 + 0x465) & 0xf;
      param_2[6] = param_2[6] & 0xf0U | bVar1;
      param_2[6] = bVar1 | *(byte *)(param_1 + 0x465) & 0xf0;
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x44a);
    if ((int)(uVar4 << 0x1f) < 0) {
      param_2[5] = param_2[5] | 8;
      uVar4 = (uint)*(byte *)(param_1 + 0x44a);
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      param_2[5] = param_2[5] | 0x10;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x405) << 0x1b) < 0) {
      param_2[5] = param_2[5] | 0x20;
    }
    uVar3 = jiffies_to_usecs(*(undefined4 *)(param_1 + 0x2c0));
    *(undefined4 *)(param_2 + 8) = uVar3;
    uVar3 = jiffies_to_usecs(*(undefined4 *)(param_1 + 0x2e0));
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x3e4);
    *(uint *)(param_2 + 0x14) = (uint)*(ushort *)(param_1 + 0x2ee);
    if (*param_2 == '\n') {
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x134);
      uVar3 = *(undefined4 *)(param_1 + 0x138);
    }
    else {
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x438);
      uVar3 = *(undefined4 *)(param_1 + 0x4cc);
    }
    *(undefined4 *)(param_2 + 0x1c) = uVar3;
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x4c8);
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x43c);
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x4d0);
    uVar3 = jiffies_to_msecs(-30000 - *(int *)(param_1 + 0x3a4));
    *(undefined4 *)(param_2 + 0x2c) = uVar3;
    uVar3 = jiffies_to_msecs(-30000 - *(int *)(param_1 + 0x2e8));
    *(undefined4 *)(param_2 + 0x34) = uVar3;
    uVar3 = jiffies_to_msecs(-30000 - *(int *)(param_1 + 0x3a0));
    *(undefined4 *)(param_2 + 0x38) = uVar3;
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x2c4);
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x3ec);
    *(uint *)(param_2 + 0x44) = *(uint *)(param_1 + 0x40c) >> 3;
    *(uint *)(param_2 + 0x48) = *(uint *)(param_1 + 0x410) >> 2;
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x46c);
    *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x470);
    *(uint *)(param_2 + 0x54) = (uint)*(ushort *)(param_1 + 0x400);
    *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x44c);
    uVar4 = jiffies_to_usecs(*(undefined4 *)(param_1 + 0x560));
    *(uint *)(param_2 + 0x5c) = uVar4 >> 3;
    *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_1 + 0x56c);
    *(undefined4 *)(param_2 + 100) = *(undefined4 *)(param_1 + 0x54c);
    iVar5 = *(int *)(param_1 + 0xec);
    *(int *)(param_2 + 0x68) = iVar5;
    if (iVar5 == -1) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0;
    }
    *(undefined4 *)(param_2 + 0x6c) = uVar3;
    iVar5 = *(int *)(param_1 + 0xf0);
    *(int *)(param_2 + 0x70) = iVar5;
    if (iVar5 == -1) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0;
    }
    *(undefined4 *)(param_2 + 0x74) = uVar3;
    disableIRQinterrupts();
    uVar3 = *(undefined4 *)(param_1 + 0x394);
    *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_1 + 0x390);
    *(undefined4 *)(param_2 + 0x7c) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x36c);
    *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_1 + 0x368);
    *(undefined4 *)(param_2 + 0x84) = uVar3;
    enableIRQinterrupts();
    *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_1 + 0x388);
    *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_1 + 0x370);
    uVar4 = *(int *)(param_1 + 0x4bc) - *(int *)(param_1 + 900);
    *(uint *)(param_2 + 0x90) = uVar4 & ~((int)uVar4 >> 0x1f);
    *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_1 + 0x424);
    *(undefined4 *)(param_2 + 0x98) = *(undefined4 *)(param_1 + 0x374);
    *(undefined4 *)(param_2 + 0x9c) = *(undefined4 *)(param_1 + 0x38c);
    param_2[7] = param_2[7] & 0xfeU | *(byte *)(param_1 + 0x402) & 1;
    if (*(uint *)(param_1 + 0x4b0) != 0 && *(int *)(param_1 + 0x4b4) != 0) {
      uVar3 = 0;
      lVar2 = (ulonglong)*(uint *)(param_1 + 0x4b0) * (ulonglong)*(uint *)(param_1 + 0x3e4) *
              1000000;
      uVar6 = (undefined4)lVar2;
      iVar5 = (int)((ulonglong)lVar2 >> 0x20);
      if (iVar5 == 0) {
        uVar6 = __udivsi3(uVar6,*(int *)(param_1 + 0x4b4));
      }
      else {
        __do_div64(uVar6,iVar5);
        uVar6 = extraout_r2;
        uVar3 = extraout_r3;
      }
      *(undefined4 *)(param_2 + 0xa0) = uVar6;
      *(undefined4 *)(param_2 + 0xa4) = uVar3;
    }
  }
  return;
}
