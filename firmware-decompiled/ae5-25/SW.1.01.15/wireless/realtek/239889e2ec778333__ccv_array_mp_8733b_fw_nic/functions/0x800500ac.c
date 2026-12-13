// 功能：功能未能确认；检查条件 *param_2 == 0x25。
// 名称：FUN_800500ac
// 地址：0x800500ac
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined * FUN_800500ac(byte *param_1,byte *param_2,uint *param_3)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte local_28 [24];
  byte *local_10;
  uint local_c;

  pbVar2 = param_1;
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    if (*param_2 == 0x25) {
      pbVar3 = local_28;
      if ((param_2[1] == 0x62) && ((param_2[2] == 0x78 || (pbVar3 = local_28, param_2[2] == 0x58))))
      {
        bVar4 = (param_2[2] == 0x78) << 5;
        local_28[0] = s_0123456789ABCDEF_80201d44[(byte)((byte)*param_3 >> 4)] | bVar4;
        param_2 = param_2 + 2;
        local_28[1] = s_0123456789ABCDEF_80201d44[(byte)*param_3 & 0xf] | bVar4;
        pbVar3 = local_28 + 2;
      }
      local_10 = pbVar3;
      if ((param_2[1] == 0x77) && ((param_2[2] == 0x78 || (param_2[2] == 0x58)))) {
        local_c = (uint)(ushort)*param_3;
        bVar4 = param_2[2];
        uVar5 = 0xc;
        do {
          *local_10 = s_0123456789ABCDEF_80201d44[(int)local_c >> (uVar5 & 0x1f) & 0xf] |
                      (bVar4 == 0x78) << 5;
          local_10 = local_10 + 1;
          bVar1 = uVar5 != 0;
          uVar5 = uVar5 - 4;
        } while (bVar1);
        pbVar3 = pbVar3 + 4;
        param_2 = param_2 + 2;
      }
      else if ((param_2[1] == 0x78) || (param_2[1] == 0x58)) {
        bVar4 = param_2[1];
        local_c = *param_3;
        uVar5 = 0x1c;
        do {
          *local_10 = s_0123456789ABCDEF_80201d44[local_c >> (uVar5 & 0x1f) & 0xf] |
                      (bVar4 == 0x78) << 5;
          local_10 = local_10 + 1;
          bVar1 = uVar5 != 0;
          uVar5 = uVar5 - 4;
        } while (bVar1);
        pbVar3 = pbVar3 + 8;
        param_2 = param_2 + 1;
      }
      for (pbVar6 = local_28; pbVar6 < pbVar3; pbVar6 = pbVar6 + 1) {
        *pbVar2 = *pbVar6;
        pbVar2 = pbVar2 + 1;
      }
      param_3 = param_3 + 1;
    }
    else {
      *pbVar2 = *param_2;
      pbVar2 = pbVar2 + 1;
    }
  }
  if (param_1 != (byte *)0x0) {
    *pbVar2 = 0;
  }
  return &DAT_80200000;
}
