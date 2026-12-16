// 功能：初始化IPv6模板selector：填写源/目的地址、前缀长度、协议与端口字段。
// 名称：__xfrm6_init_tempsel
// 地址：0xc06bb5a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __xfrm6_init_tempsel(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 uVar5;

  uVar2 = param_2[9];
  uVar3 = param_2[10];
  uVar5 = param_2[0xb];
  *param_1 = param_2[8];
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar5;
  uVar2 = param_2[0xd];
  uVar3 = param_2[0xe];
  uVar5 = param_2[0xf];
  param_1[4] = param_2[0xc];
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[7] = uVar5;
  bVar1 = *(byte *)((int)param_2 + 0xe);
  if (bVar1 == 0x2f) {
    uVar4 = (ushort)(((uint)param_2[0x11] >> 0x18) << 8) |
            (ushort)((uint)param_2[0x11] >> 0x10) & 0xff;
  }
  else if (bVar1 < 0x30) {
    if ((bVar1 == 6) || (bVar1 == 0x11)) {
LAB_c06bb658:
      uVar4 = *(ushort *)(param_2 + 0x11);
    }
    else {
      if (bVar1 == 1) goto LAB_c06bb5d4;
LAB_c06bb64a:
      uVar4 = 0;
    }
  }
  else {
    if ((bVar1 + 0x7c & 0xfb) == 0) goto LAB_c06bb658;
    if (bVar1 != 0x3a) goto LAB_c06bb64a;
LAB_c06bb5d4:
    uVar4 = (ushort)*(byte *)((int)param_2 + 0x45) << 8;
  }
  *(ushort *)(param_1 + 8) = uVar4;
  *(undefined2 *)((int)param_1 + 0x22) = 0xffff;
  bVar1 = *(byte *)((int)param_2 + 0xe);
  if (bVar1 == 0x3a) {
LAB_c06bb64e:
    uVar4 = (ushort)*(byte *)(param_2 + 0x11) << 8;
  }
  else {
    if (bVar1 < 0x3b) {
      if (bVar1 != 0x11) {
        if (bVar1 < 0x12) {
          if (bVar1 == 1) goto LAB_c06bb64e;
          if (bVar1 == 6) goto LAB_c06bb626;
        }
        else if (bVar1 == 0x2f) {
          uVar4 = (ushort)(((uint)param_2[0x11] >> 8 & 0xff) << 8) | (ushort)param_2[0x11] & 0xff;
          goto LAB_c06bb600;
        }
LAB_c06bb638:
        uVar4 = 0;
        goto LAB_c06bb600;
      }
    }
    else {
      if (bVar1 == 0x87) goto LAB_c06bb64e;
      if ((bVar1 + 0x7c & 0xfb) != 0) goto LAB_c06bb638;
    }
LAB_c06bb626:
    uVar4 = *(ushort *)((int)param_2 + 0x46);
  }
LAB_c06bb600:
  *(ushort *)(param_1 + 9) = uVar4;
  *(undefined2 *)((int)param_1 + 0x26) = 0xffff;
  param_1[10] = 0x8080000a;
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)((int)param_2 + 0xe);
  param_1[0xc] = *param_2;
  return;
}
