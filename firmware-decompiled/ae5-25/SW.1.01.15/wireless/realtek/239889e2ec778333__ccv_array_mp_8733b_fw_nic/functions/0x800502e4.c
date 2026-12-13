// 功能：功能未能确认；可见将 0 写入 _DAT_80207cd8 的操作。
// 名称：FUN_800502e4
// 地址：0x800502e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800502e4(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  int extraout_v1;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 uStack_30;
  undefined1 auStack_2f [3];
  undefined1 local_2c [2];
  byte local_2a [12];
  undefined2 local_1e [3];
  uint local_18;

  local_18 = (uint)param_1[2];
  bVar1 = *param_1;
  uVar9 = (uint)bVar1;
  bVar2 = param_1[1];
  uVar11 = (uint)bVar2;
  bVar3 = param_1[3];
  pbVar5 = local_2a;
  do {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + 1;
  } while (pbVar5 != (byte *)local_1e);
  if ((bVar3 & 1) != 0) {
    FUN_80051afc(&uStack_30,auStack_2f);
    *(undefined1 *)(extraout_v1 + 0x16) = 1;
    *(undefined1 *)(extraout_v1 + 0x17) = *(undefined1 *)(extraout_v1 + 0x10);
    *(undefined1 *)(extraout_v1 + 0x18) = *(undefined1 *)(extraout_v1 + 0x11);
    *(undefined1 *)(extraout_v1 + 0x14) = 0x26;
    *(undefined2 *)(extraout_v1 + 0x22) = 3;
  }
  if ((local_18 & 1) != 0) {
    if ((0xf < uVar9) && (0xf < uVar11)) {
      local_2a[0] = 1;
      local_2a[1] = (byte)_DAT_80207cd8;
      local_2a[4] = (byte)((uint)_DAT_80207cd8 >> 0x18);
      local_2c[0] = 0xd;
      local_2a[2] = (byte)((uint)_DAT_80207cd8 >> 8);
      local_1e[0] = 5;
      local_2a[3] = (byte)((uint)_DAT_80207cd8 >> 0x10);
      _DAT_80207cd8 = 0;
    }
    goto LAB_8005052c;
  }
  if ((local_18 & 2) == 0) {
    if ((local_18 & 8) == 0) {
      if (local_18 == 0) {
        if (uVar9 < 0x10) {
          puVar7 = (undefined2 *)((uVar9 + 0x15b0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar7;
          local_2a[1] = (byte)uVar4;
          local_2a[2] = (byte)((ushort)uVar4 >> 8);
          puVar6 = (undefined2 *)((uVar9 + 0x15c0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar6;
          local_2a[3] = (byte)uVar4;
          local_2a[4] = (byte)((ushort)uVar4 >> 8);
          local_2a[5] = *(undefined1 *)(uVar9 * 0x28 + DAT_802018fc);
          *puVar7 = 0;
          *puVar6 = 0;
        }
        if (uVar11 < 0x10) {
          puVar7 = (undefined2 *)((uVar11 + 0x15b0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar7;
          local_2a[7] = (byte)uVar4;
          local_2a[8] = (byte)((ushort)uVar4 >> 8);
          puVar6 = (undefined2 *)((uVar11 + 0x15c0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar6;
          local_2a[9] = (byte)uVar4;
          local_2a[10] = (byte)((ushort)uVar4 >> 8);
          local_2a[0xb] = *(undefined1 *)(uVar11 * 0x28 + DAT_802018fc);
          *puVar7 = 0;
          *puVar6 = 0;
        }
        local_2c[0] = 4;
        local_1e[0] = 0xc;
        local_2a[0] = bVar1;
        local_2a[6] = bVar2;
      }
      else {
        local_2c[0] = 4;
        local_1e[0] = 0;
      }
      goto LAB_8005052c;
    }
    if (uVar9 < 0x10) {
      iVar8 = (uVar9 + 0x15e0) * 2;
      uVar4 = *(undefined2 *)(iVar8 + -0x7fdfaec4);
      iVar10 = (uVar9 + 0x15f0) * 2;
      local_2a[1] = (byte)uVar4;
      local_2a[2] = (byte)((ushort)uVar4 >> 8);
      uVar4 = *(undefined2 *)(iVar10 + -0x7fdfaec4);
      *(undefined2 *)(iVar8 + -0x7fdfaec4) = 0;
      *(undefined2 *)(iVar10 + -0x7fdfaec4) = 0;
      local_2a[3] = (byte)uVar4;
      local_2a[4] = (byte)((ushort)uVar4 >> 8);
    }
    else {
      local_2a[1] = 0xea;
    }
    if (uVar11 < 0x10) {
      iVar8 = (uVar11 + 0x15e0) * 2;
      iVar10 = uVar11 + 0x15f0;
      local_2a[5] = (byte)*(undefined2 *)(iVar8 + -0x7fdfaec4);
      local_2a[6] = (byte)((ushort)*(undefined2 *)(iVar8 + -0x7fdfaec4) >> 8);
      goto LAB_80050444;
    }
LAB_80050458:
    local_2a[5] = 0xea;
  }
  else {
    if (uVar9 < 0x10) {
      iVar8 = (uVar9 + 0x15e0) * 2;
      uVar4 = *(undefined2 *)(iVar8 + -0x7fdfaec4);
      iVar10 = (uVar9 + 0x15d0) * 2;
      local_2a[1] = (byte)uVar4;
      local_2a[2] = (byte)((ushort)uVar4 >> 8);
      uVar4 = *(undefined2 *)(iVar10 + -0x7fdfaec4);
      *(undefined2 *)(iVar8 + -0x7fdfaec4) = 0;
      *(undefined2 *)(iVar10 + -0x7fdfaec4) = 0;
      local_2a[3] = (byte)uVar4;
      local_2a[4] = (byte)((ushort)uVar4 >> 8);
    }
    else {
      local_2a[1] = 0xea;
    }
    if (0xf < uVar11) goto LAB_80050458;
    iVar8 = (uVar11 + 0x15e0) * 2;
    iVar10 = uVar11 + 0x15d0;
    local_2a[5] = (byte)*(undefined2 *)(iVar8 + -0x7fdfaec4);
    local_2a[6] = (byte)((ushort)*(undefined2 *)(iVar8 + -0x7fdfaec4) >> 8);
LAB_80050444:
    uVar4 = *(undefined2 *)(iVar10 * 2 + -0x7fdfaec4);
    local_2a[7] = (byte)uVar4;
    local_2a[8] = (byte)((ushort)uVar4 >> 8);
    *(undefined2 *)(iVar8 + -0x7fdfaec4) = 0;
    *(undefined2 *)(iVar10 * 2 + -0x7fdfaec4) = 0;
  }
  local_2a[0] = 2;
  local_2c[0] = 0xd;
  local_1e[0] = 9;
LAB_8005052c:
  (*DAT_80200520)(local_2c);
                    /* WARNING: Treating indirect jump as return */
  return;
}
