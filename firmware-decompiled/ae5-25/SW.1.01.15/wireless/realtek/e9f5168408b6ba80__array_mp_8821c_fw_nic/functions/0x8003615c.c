// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003615c
// 地址：0x8003615c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003615c(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_18 [2];
  undefined2 local_16;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  byte bStack_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  ushort local_a;

  bVar1 = *param_1;
  uVar6 = (uint)bVar1;
  bVar2 = param_1[1];
  uVar5 = (uint)bVar2;
  bVar3 = param_1[2];
  puVar9 = &local_16;
  do {
    *(undefined1 *)puVar9 = 0;
    puVar9 = (ushort *)((int)puVar9 + 1);
  } while (puVar9 != &local_a);
  if ((((bVar3 & 1) == 0) || (uVar6 < 0x81)) || (uVar5 < 0x81)) {
    local_a = bVar3 & 2;
    if ((bVar3 & 2) == 0) {
      if (bVar3 == 0) {
        if (uVar6 < 0x81) {
          uVar4 = *(undefined2 *)(&DAT_802001c8 + (uVar6 + 0x1bc4) * 2);
          local_16._1_1_ = (undefined1)uVar4;
          local_14 = (undefined1)((ushort)uVar4 >> 8);
          uVar4 = *(undefined2 *)(&DAT_802001c8 + (uVar6 + 0x1c44) * 2);
          local_13 = (undefined1)uVar4;
          local_12 = (undefined1)((ushort)uVar4 >> 8);
          local_11 = *(undefined1 *)(uVar6 * 0x20 + _DAT_8003e590);
          *(undefined2 *)(&DAT_802001c8 + (uVar6 + 0x1bc4) * 2) = 0;
          *(undefined2 *)(&DAT_802001c8 + (uVar6 + 0x1c44) * 2) = 0;
        }
        if (uVar5 < 0x81) {
          uVar4 = *(undefined2 *)(&DAT_802001c8 + (uVar5 + 0x1bc4) * 2);
          local_f = (undefined1)uVar4;
          local_e = (undefined1)((ushort)uVar4 >> 8);
          uVar4 = *(undefined2 *)(&DAT_802001c8 + (uVar5 + 0x1c44) * 2);
          uStack_d = (undefined1)uVar4;
          uStack_c = (undefined1)((ushort)uVar4 >> 8);
          uStack_b = *(undefined1 *)(uVar5 * 0x20 + _DAT_8003e590);
          *(undefined2 *)(&DAT_802001c8 + (uVar5 + 0x1bc4) * 2) = 0;
          *(undefined2 *)(&DAT_802001c8 + (uVar5 + 0x1c44) * 2) = 0;
        }
        local_18[0] = 4;
        local_a = 0xc;
        local_16._0_1_ = bVar1;
        bStack_10 = bVar2;
      }
      else {
        local_18[0] = 4;
      }
    }
    else {
      local_16._0_1_ = 2;
      if (uVar6 < 0x81) {
        iVar7 = (uVar6 + 0x1cc4) * 2;
        iVar8 = (uVar6 + 0x1d44) * 2;
        uVar4 = *(undefined2 *)(&DAT_802001cc + iVar8);
        local_13 = (undefined1)*(undefined2 *)(&DAT_802001cc + iVar7);
        local_16._1_1_ = (undefined1)uVar4;
        local_12 = (undefined1)((ushort)*(undefined2 *)(&DAT_802001cc + iVar7) >> 8);
        *(undefined2 *)(&DAT_802001cc + iVar8) = 0;
        local_14 = (undefined1)((ushort)uVar4 >> 8);
        *(undefined2 *)(&DAT_802001cc + iVar7) = 0;
      }
      else {
        local_16._1_1_ = 0xea;
      }
      if (uVar5 < 0x81) {
        iVar7 = (uVar5 + 0x1cc4) * 2;
        iVar8 = (uVar5 + 0x1d44) * 2;
        uVar4 = *(undefined2 *)(&DAT_802001cc + iVar8);
        local_f = (undefined1)*(undefined2 *)(&DAT_802001cc + iVar7);
        local_11 = (undefined1)uVar4;
        local_e = (undefined1)((ushort)*(undefined2 *)(&DAT_802001cc + iVar7) >> 8);
        *(undefined2 *)(&DAT_802001cc + iVar8) = 0;
        bStack_10 = (byte)((ushort)uVar4 >> 8);
        *(undefined2 *)(&DAT_802001cc + iVar7) = 0;
      }
      else {
        local_11 = 0xea;
      }
      local_18[0] = 0xd;
      local_a = 9;
    }
  }
  else {
    local_16._0_1_ = 1;
    local_16._1_1_ = (undefined1)DAT_80203b50;
    local_12 = (undefined1)((uint)DAT_80203b50 >> 0x18);
    local_14 = (undefined1)((uint)DAT_80203b50 >> 8);
    local_18[0] = 0xd;
    local_13 = (undefined1)((uint)DAT_80203b50 >> 0x10);
    local_a = 5;
    DAT_80203b50 = 0;
  }
  (*DAT_802072b8)(local_18);
                    /* WARNING: Could not recover jumptable at 0x80036310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
