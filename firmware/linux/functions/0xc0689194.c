// 功能：初始化xfrm模板选择器：设置saddr/daddr、spi、proto、端口等匹配字段及family。
// 名称：__xfrm4_init_tempsel
// 地址：0xc0689194
// 组件：Linux
// 反编译器：Ghidra 12.2

void __xfrm4_init_tempsel(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;

  *param_1 = param_2[9];
  param_1[4] = param_2[8];
  bVar1 = *(byte *)((int)param_2 + 0xe);
  if (bVar1 == 0x2f) {
    uVar2 = (ushort)(((uint)param_2[10] >> 0x18) << 8) | (ushort)((uint)param_2[10] >> 0x10) & 0xff;
  }
  else if (bVar1 < 0x30) {
    if ((bVar1 == 6) || (bVar1 == 0x11)) {
LAB_c0689230:
      uVar2 = *(ushort *)(param_2 + 10);
    }
    else {
      if (bVar1 == 1) goto LAB_c06891b0;
LAB_c0689222:
      uVar2 = 0;
    }
  }
  else {
    if ((bVar1 + 0x7c & 0xfb) == 0) goto LAB_c0689230;
    if (bVar1 != 0x3a) goto LAB_c0689222;
LAB_c06891b0:
    uVar2 = (ushort)*(byte *)((int)param_2 + 0x29) << 8;
  }
  *(ushort *)(param_1 + 8) = uVar2;
  *(undefined2 *)((int)param_1 + 0x22) = 0xffff;
  bVar1 = *(byte *)((int)param_2 + 0xe);
  if (bVar1 == 0x3a) {
LAB_c0689226:
    uVar2 = (ushort)*(byte *)(param_2 + 10) << 8;
  }
  else {
    if (bVar1 < 0x3b) {
      if (bVar1 != 0x11) {
        if (bVar1 < 0x12) {
          if (bVar1 == 1) goto LAB_c0689226;
          if (bVar1 == 6) goto LAB_c0689200;
        }
        else if (bVar1 == 0x2f) {
          uVar2 = (ushort)(((uint)param_2[10] >> 8 & 0xff) << 8) | (ushort)param_2[10] & 0xff;
          goto LAB_c06891dc;
        }
LAB_c0689210:
        uVar2 = 0;
        goto LAB_c06891dc;
      }
    }
    else {
      if (bVar1 == 0x87) goto LAB_c0689226;
      if ((bVar1 + 0x7c & 0xfb) != 0) goto LAB_c0689210;
    }
LAB_c0689200:
    uVar2 = *(ushort *)((int)param_2 + 0x2a);
  }
LAB_c06891dc:
  *(ushort *)(param_1 + 9) = uVar2;
  *(undefined2 *)((int)param_1 + 0x26) = 0xffff;
  param_1[10] = 0x20200002;
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)((int)param_2 + 0xe);
  param_1[0xc] = *param_2;
  return;
}
