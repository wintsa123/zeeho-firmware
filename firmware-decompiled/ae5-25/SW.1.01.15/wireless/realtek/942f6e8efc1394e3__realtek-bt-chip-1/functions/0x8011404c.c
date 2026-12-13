// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011404c
// 地址：0x8011404c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_8011404c(uint param_1,uint *param_2,uint *param_3,undefined4 *param_4,byte param_5,
                 byte param_6,uint *param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  uint local_88 [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;

  local_20 = (uint)param_5;
  local_1c = (uint)param_6;
  local_24 = (uint)*DAT_80114334;
  puVar7 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_30 = (uint *)0xffffffff;
  local_28 = 0;
  uVar8 = 0;
  local_14 = param_2;
  do {
    if ((((int)local_24 >> (uVar8 & 0x1f) & 1U) != 0) &&
       (uVar1 = (*(code *)*DAT_80114338)(uVar8 * 0x14 & 0xff), (uVar1 & 0xf) == 3)) {
      if ((local_20 == 1) && (uVar8 == local_1c)) {
        *param_7 = uVar1 >> 4 & DAT_8011433c | DAT_80114340 & param_1;
      }
      else if (((int)(uint)*(ushort *)(DAT_80114344 + 0x1d2) >> (uVar8 & 0x1f) & 1U) == 0) {
        (*DAT_80114350)(2,0xf8,0x275,0x23ae,3,PTR_DAT_8011434c,0xdd,
                        *(undefined2 *)(DAT_80114348 + uVar8 * 0x1d8 + 0x22),local_14);
      }
      else {
        uVar2 = 0;
        uVar4 = (uint)*(ushort *)(DAT_80114348 + uVar8 * 0x1d8 + 0x22);
        puVar3 = (uint *)(uVar4 << 1);
        if ((uVar4 != 0) && (local_14 != (uint *)0x0)) {
          if (local_14 < puVar3) {
LAB_80114132:
            if (local_14 == (uint *)0x0) {
              trap(7);
            }
            else {
              uVar2 = (uint)puVar3 % (uint)local_14;
            }
            if (uVar2 != 0) goto LAB_80114164;
          }
          else {
            if (uVar4 == 0) {
              trap(7);
            }
            else {
              uVar2 = (uint)local_14 % (uint)puVar3;
            }
            if (uVar2 != 0) {
              if (puVar3 < local_14) goto LAB_80114164;
              goto LAB_80114132;
            }
          }
          uVar1 = uVar1 >> 4 & DAT_8011433c | DAT_80114340 & param_1;
          if (puVar3 < local_30) {
            local_30 = puVar3;
            local_2c = puVar7;
            local_28 = uVar1;
          }
          local_88[(int)puVar7] = uVar1;
          puVar7 = (uint *)((int)puVar7 + 1U & 0xff);
        }
      }
    }
LAB_80114164:
    uVar8 = uVar8 + 1 & 0xff;
  } while (uVar8 < 0xb);
  (*DAT_80114350)(4,0xf8,0x299,0x23b7,0xc,PTR_DAT_8011434c,local_88[0],local_88[1],local_88[2],
                  local_88[3],local_78,local_74,local_70,local_6c,local_2c,local_30,local_28,
                  local_14);
  if (local_14 < local_30) {
    local_30 = local_14;
  }
  *param_4 = local_30;
  if (puVar7 == (uint *)0x0) {
    *param_3 = 0;
    uVar5 = 0x2a8;
    uVar6 = 0xd97;
    uVar8 = 0;
  }
  else {
    if (puVar7 != (uint *)0x1) {
      uVar8 = 0;
      for (puVar3 = (uint *)0x0; puVar3 < puVar7; puVar3 = (uint *)((int)puVar3 + 1U & 0xff)) {
        if (puVar3 != local_2c) {
          local_18 = local_88;
          local_14 = puVar3;
          uVar1 = (*(code *)*DAT_80114354)(local_30,local_28,local_18[(int)puVar3]);
          local_18[uVar8 + 0xb] = uVar1;
          uVar8 = uVar8 + 1 & 0xff;
          puVar3 = local_14;
        }
      }
      (*DAT_80114358)(local_5c,uVar8);
      (*DAT_80114350)(4,0xf8,0x2c9,0x23b5,10,PTR_DAT_8011434c,local_5c[0],local_5c[1],local_5c[2],
                      local_5c[3],local_4c,local_48,local_44,local_40,puVar7,uVar8);
      local_14 = (uint *)0x0;
      uVar1 = 0;
      for (uVar2 = 0; uVar2 < uVar8; uVar2 = uVar2 + 1 & 0xff) {
        if (uVar2 == 0) {
          uVar4 = local_5c[0];
        }
        else {
          uVar4 = local_5c[uVar2] - local_5c[uVar2 - 1];
        }
        if ((uVar1 < uVar4) && (uVar1 = uVar4, uVar2 != 0)) {
          local_14 = (uint *)local_5c[uVar2 - 1];
        }
      }
      local_2c = local_88 + (uVar2 - 1);
      uVar8 = (int)local_30 - local_5c[uVar2 - 1];
      (*DAT_80114350)(4,0xf8,0x2e5,0xd96,5,PTR_DAT_8011434c,param_1,uVar8,uVar1,local_14,uVar2);
      puVar7 = local_14;
      if (uVar1 < uVar8) {
        puVar7 = (uint *)local_2c[0xb];
        uVar1 = uVar8;
      }
      uVar8 = (int)puVar7 + (uVar1 >> 1) + local_28;
      *param_3 = uVar8;
      if (uVar8 < param_1) {
        *param_3 = 0;
      }
      goto LAB_80114328;
    }
    uVar8 = ((uint)local_30 >> 1) + local_28;
    *param_3 = uVar8;
    uVar5 = 0x2b0;
    uVar6 = 0xd98;
  }
  (*DAT_80114350)(5,0xf8,uVar5,uVar6,1,PTR_DAT_8011434c,uVar8);
LAB_80114328:
                    /* WARNING: Could not recover jumptable at 0x8011432e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
