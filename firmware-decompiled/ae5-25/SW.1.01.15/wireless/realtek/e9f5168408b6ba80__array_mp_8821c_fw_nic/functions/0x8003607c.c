// 功能：功能未能确认；检查条件 *param_2 == 0。
// 名称：FUN_8003607c
// 地址：0x8003607c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

undefined * FUN_8003607c(undefined4 param_1,byte *param_2,uint *param_3)

{
  bool bVar1;
  byte *in_v0;
  byte *in_v1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint in_t8;
  byte abStackX_0 [16];
  byte *pbStack00000018;
  uint uStack0000001c;
  int in_stack_00000028;

  do {
    pbStack00000018 = in_v1;
    if ((in_t8 == 0) && ((param_2[2] == 0x78 || (param_2[2] == 0x58)))) {
      uStack0000001c = (uint)(ushort)*param_3;
      bVar2 = param_2[2];
      uVar3 = 0xc;
      do {
        *pbStack00000018 =
             *(byte *)(((int)uStack0000001c >> (uVar3 & 0x1f) & 0xfU) + 0x8003eb30) |
             (bVar2 == 0x78) << 5;
        pbStack00000018 = pbStack00000018 + 1;
        bVar1 = uVar3 != 0;
        uVar3 = uVar3 - 4;
      } while (bVar1);
      in_v1 = in_v1 + 4;
      param_2 = param_2 + 2;
    }
    else if ((param_2[1] == 0x78) || (param_2[1] == 0x58)) {
      bVar2 = param_2[1];
      uStack0000001c = *param_3;
      uVar3 = 0x1c;
      do {
        *pbStack00000018 =
             *(byte *)((uStack0000001c >> (uVar3 & 0x1f) & 0xf) + 0x8003eb30) | (bVar2 == 0x78) << 5
        ;
        pbStack00000018 = pbStack00000018 + 1;
        bVar1 = uVar3 != 0;
        uVar3 = uVar3 - 4;
      } while (bVar1);
      in_v1 = in_v1 + 8;
      param_2 = param_2 + 1;
    }
    for (pbVar4 = (byte *)register0x00000074; pbVar4 < in_v1; pbVar4 = pbVar4 + 1) {
      *in_v0 = *pbVar4;
      in_v0 = in_v0 + 1;
    }
    param_3 = param_3 + 1;
    pbVar4 = param_2;
    while( true ) {
      param_2 = pbVar4 + 1;
      if (*param_2 == 0) {
        if (in_stack_00000028 != 0) {
          *in_v0 = 0;
        }
        return &DAT_80200000;
      }
      if (*param_2 == 0x25) break;
      *in_v0 = *param_2;
      in_v0 = in_v0 + 1;
      pbVar4 = param_2;
    }
    in_v1 = (byte *)register0x00000074;
    if ((pbVar4[2] == 0x62) && ((pbVar4[3] == 0x78 || (pbVar4[3] == 0x58)))) {
      bVar2 = (pbVar4[3] == 0x78) << 5;
      abStackX_0[0] = *(byte *)((byte)((byte)*param_3 >> 4) + 0x8003eb30) | bVar2;
      param_2 = pbVar4 + 3;
      abStackX_0[1] = *(byte *)(((byte)*param_3 & 0xf) + 0x8003eb30) | bVar2;
      in_v1 = abStackX_0 + 2;
    }
    in_t8 = (int)(char)param_2[1] ^ 0x77;
  } while( true );
}
