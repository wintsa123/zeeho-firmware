// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003735c
// 地址：0x8003735c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8003735c(uint param_1,char param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  undefined *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  byte local_30 [8];
  uint local_28;
  uint local_24;
  uint local_20;
  char *local_1c;
  uint local_18;
  undefined1 *local_14;

  local_18 = param_3 & 0xff;
  iVar1 = local_18 * 0x52;
  local_28 = param_4 & 0xff;
  param_1 = param_1 & 0x7f;
  if (param_2 == '\0') {
    if (0xb < param_1) {
      uVar5 = param_1 - 0xc & 0xff;
      if (local_28 == 0) {
        iVar6 = uVar5 * 3;
        puVar3 = &DAT_80207a7c;
      }
      else {
        iVar6 = (uVar5 - 0x20 & 0xff) * 3;
        puVar3 = &DAT_80207a20;
      }
LAB_8003741a:
      local_1c = puVar3 + iVar6;
      local_30[0] = 0xff;
      local_30[1] = 0xff;
      local_30[2] = 0xff;
      local_24 = 0;
      uVar5 = 0;
      local_20 = 0;
      local_14 = &DAT_80200268 + iVar1;
      do {
        cVar7 = *local_1c;
        if ((cVar7 == ',') && (cVar7 = ',', local_28 == 0)) {
          cVar7 = '\f';
        }
        uVar8 = (uint)DAT_80207558 ^ 0xff;
        bVar2 = (*DAT_80207558)(cVar7,local_18,local_28);
        uVar5 = uVar5 + 1 & 0xff;
        if (uVar8 == 0) {
          if (cVar7 == 'F') break;
          local_20 = uVar5 + local_20 & 0xff;
        }
        else {
          local_30[local_24] = bVar2;
          local_24 = local_24 + 1 & 0xff;
        }
        local_1c = local_1c + 1;
      } while (uVar5 != 3);
      bVar2 = local_30[0];
      local_14[0x26] = local_14[0x26] & 0xe7 | (byte)((local_24 - 1 & 3) << 3);
      if (local_20 < 6) {
        uVar5 = (byte)local_14[0x27] >> 5 & 3;
        if ((local_14[0x35] & 2) != 0) {
          if (local_28 == 0) {
            puVar4 = &DAT_80207ca0;
          }
          else {
            puVar4 = &DAT_80207ca8;
          }
          if ((uVar5 - 1 < 2) && ((1 << (local_30[1] & 0x1f) & *puVar4) != 0)) {
            local_30[0] = local_30[1];
            local_30[1] = bVar2;
          }
        }
        if ((local_14[0x35] & 0x40) != 0) {
          if (local_28 == 0) {
            puVar4 = &DAT_80207cb0;
          }
          else {
            puVar4 = &DAT_80207cb8;
          }
          if ((uVar5 - 1 < 2) && ((1 << (local_30[1] & 0x1f) & *puVar4) != 0)) {
            local_30[0] = local_30[1];
            local_30[1] = 0xff;
          }
        }
        if ((local_30[1] == 0xff) || (local_30[2] == 0xff)) {
          if (((local_30[1] == 0xff) || (bVar2 = local_30[1], local_30[2] != 0xff)) &&
             ((local_30[1] != 0xff || (bVar2 = local_30[2], local_30[2] == 0xff))))
          goto LAB_8003755a;
        }
        else {
          local_14[6] = local_30[1];
          bVar2 = local_30[2];
        }
        local_14[5] = bVar2;
      }
      goto LAB_8003755a;
    }
  }
  else if (0xb < param_1) {
    uVar5 = param_1 - 0xc & 0xff;
    if (local_28 == 0) {
      iVar6 = uVar5 * 3;
      puVar3 = &DAT_80207b20;
    }
    else {
      iVar6 = (uVar5 - 0x20 & 0xff) * 3;
      puVar3 = &DAT_80207ac4;
    }
    goto LAB_8003741a;
  }
  bVar2 = (&DAT_8020028e)[iVar1];
  (*DAT_80207558)(bVar2,local_18,local_28);
  (&DAT_8020028e)[iVar1] = bVar2 & 0xe7;
LAB_8003755a:
                    /* WARNING: Could not recover jumptable at 0x80037562. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
