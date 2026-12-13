// 功能：功能未能确认；检查条件 *param_2 == 0。
// 名称：FUN_80036028
// 地址：0x80036028
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

undefined * FUN_80036028(undefined4 param_1,byte *param_2,uint *param_3)

{
  bool bVar1;
  byte *in_v0;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte abStackX_0 [16];
  byte *pbStack00000018;
  uint uStack0000001c;
  int in_stack_00000028;

  do {
    pbVar6 = param_2;
    *in_v0 = *pbVar6;
    in_v0 = in_v0 + 1;
    while( true ) {
      param_2 = pbVar6 + 1;
      if (*param_2 == 0) {
        if (in_stack_00000028 != 0) {
          *in_v0 = 0;
        }
        return &DAT_80200000;
      }
      if (*param_2 != 0x25) break;
      pbVar2 = (byte *)register0x00000074;
      if ((pbVar6[2] == 0x62) && ((pbVar6[3] == 0x78 || (pbVar6[3] == 0x58)))) {
        bVar3 = (pbVar6[3] == 0x78) << 5;
        abStackX_0[0] = *(byte *)((byte)((byte)*param_3 >> 4) + 0x8003eb30) | bVar3;
        abStackX_0[1] = *(byte *)(((byte)*param_3 & 0xf) + 0x8003eb30) | bVar3;
        pbVar2 = abStackX_0 + 2;
        param_2 = pbVar6 + 3;
      }
      pbVar6 = param_2;
      pbStack00000018 = pbVar2;
      if ((pbVar6[1] == 0x77) && ((pbVar6[2] == 0x78 || (pbVar6[2] == 0x58)))) {
        uStack0000001c = (uint)(ushort)*param_3;
        bVar3 = pbVar6[2];
        uVar4 = 0xc;
        do {
          *pbStack00000018 =
               *(byte *)(((int)uStack0000001c >> (uVar4 & 0x1f) & 0xfU) + 0x8003eb30) |
               (bVar3 == 0x78) << 5;
          pbStack00000018 = pbStack00000018 + 1;
          bVar1 = uVar4 != 0;
          uVar4 = uVar4 - 4;
        } while (bVar1);
        pbVar2 = pbVar2 + 4;
        pbVar6 = pbVar6 + 2;
      }
      else if ((pbVar6[1] == 0x78) || (pbVar6[1] == 0x58)) {
        bVar3 = pbVar6[1];
        uStack0000001c = *param_3;
        uVar4 = 0x1c;
        do {
          *pbStack00000018 =
               *(byte *)((uStack0000001c >> (uVar4 & 0x1f) & 0xf) + 0x8003eb30) |
               (bVar3 == 0x78) << 5;
          pbStack00000018 = pbStack00000018 + 1;
          bVar1 = uVar4 != 0;
          uVar4 = uVar4 - 4;
        } while (bVar1);
        pbVar2 = pbVar2 + 8;
        pbVar6 = pbVar6 + 1;
      }
      for (pbVar5 = (byte *)register0x00000074; pbVar5 < pbVar2; pbVar5 = pbVar5 + 1) {
        *in_v0 = *pbVar5;
        in_v0 = in_v0 + 1;
      }
      param_3 = param_3 + 1;
    }
  } while( true );
}
