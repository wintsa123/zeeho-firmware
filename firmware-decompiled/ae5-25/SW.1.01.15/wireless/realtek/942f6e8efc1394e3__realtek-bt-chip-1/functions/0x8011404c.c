// 功能：功能未能确认。读取 0xb60010d2 的半字，写入 a0+0x0 指向的字，比较 a0 与 3，通过 0x80114350 的字面量 0x80087031 转交处理。
// 名称：FUN_8011404c
// 地址：0x8011404c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011404c(uint param_1,uint param_2,uint *param_3,uint *param_4,byte param_5,byte param_6,
                 uint *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint auStack_88 [4];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint auStack_5c [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_30;
  uint *puStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint *puStack_18;
  uint uStack_14;

  uStack_20 = (uint)param_5;
  uStack_1c = (uint)param_6;
  uStack_24 = (uint)*puRam80114334;
  uVar7 = 0;
  puStack_2c = (uint *)0x0;
  uStack_30 = 0xffffffff;
  uStack_28 = 0;
  uVar8 = 0;
  uStack_14 = param_2;
  do {
    if ((((int)uStack_24 >> (uVar8 & 0x1f) & 1U) != 0) &&
       (uVar1 = (*(code *)*puRam80114338)(uVar8 * 0x14 & 0xff), (uVar1 & 0xf) == 3)) {
      if ((uStack_20 == 1) && (uVar8 == uStack_1c)) {
        *param_7 = uVar1 >> 4 & uRam8011433c | uRam80114340 & param_1;
      }
      else if (((int)(uint)*(ushort *)(iRam80114344 + 0x1d2) >> (uVar8 & 0x1f) & 1U) == 0) {
        (*pcRam80114350)(2,0xf8,0x275,0x23ae,3,uRam8011434c,0xdd,
                         *(undefined2 *)(iRam80114348 + uVar8 * 0x1d8 + 0x22),uStack_14);
      }
      else {
        uVar4 = 0;
        uVar2 = (uint)*(ushort *)(iRam80114348 + uVar8 * 0x1d8 + 0x22);
        uVar3 = uVar2 << 1;
        if ((uVar2 != 0) && (uStack_14 != 0)) {
          if (uStack_14 < uVar3) {
LAB_80114132:
            if (uStack_14 == 0) {
              trap(7);
            }
            else {
              uVar4 = uVar3 % uStack_14;
            }
            if (uVar4 != 0) goto LAB_80114164;
          }
          else {
            if (uVar2 == 0) {
              trap(7);
            }
            else {
              uVar4 = uStack_14 % uVar3;
            }
            if (uVar4 != 0) {
              if (uVar3 < uStack_14) goto LAB_80114164;
              goto LAB_80114132;
            }
          }
          uVar1 = uVar1 >> 4 & uRam8011433c | uRam80114340 & param_1;
          if (uVar3 < uStack_30) {
            uStack_30 = uVar3;
            puStack_2c = (uint *)uVar7;
            uStack_28 = uVar1;
          }
          auStack_88[uVar7] = uVar1;
          uVar7 = uVar7 + 1 & 0xff;
        }
      }
    }
LAB_80114164:
    uVar8 = uVar8 + 1 & 0xff;
    if (10 < uVar8) {
      (*pcRam80114350)(4,0xf8,0x299,0x23b7,0xc,uRam8011434c,auStack_88[0],auStack_88[1],
                       auStack_88[2],auStack_88[3],uStack_78,uStack_74,uStack_70,uStack_6c,
                       puStack_2c,uStack_30,uStack_28,uStack_14);
      if (uStack_14 < uStack_30) {
        uStack_30 = uStack_14;
      }
      *param_4 = uStack_30;
      if (uVar7 == 0) {
        *param_3 = 0;
        uVar5 = 0x2a8;
        uVar6 = 0xd97;
        uVar7 = 0;
      }
      else {
        if (uVar7 != 1) {
          uVar1 = 0;
          for (uVar8 = 0; uVar8 < uVar7; uVar8 = uVar8 + 1 & 0xff) {
            if ((uint *)uVar8 != puStack_2c) {
              puStack_18 = auStack_88;
              uStack_14 = uVar8;
              uVar8 = (*(code *)*puRam80114354)(uStack_30,uStack_28,puStack_18[uVar8]);
              puStack_18[uVar1 + 0xb] = uVar8;
              uVar1 = uVar1 + 1 & 0xff;
              uVar8 = uStack_14;
            }
          }
          (*pcRam80114358)(auStack_5c,uVar1);
          (*pcRam80114350)(4,0xf8,0x2c9,0x23b5,10,uRam8011434c,auStack_5c[0],auStack_5c[1],
                           auStack_5c[2],auStack_5c[3],uStack_4c,uStack_48,uStack_44,uStack_40,uVar7
                           ,uVar1);
          uStack_14 = 0;
          uVar7 = 0;
          for (uVar8 = 0; uVar8 < uVar1; uVar8 = uVar8 + 1 & 0xff) {
            if (uVar8 == 0) {
              uVar4 = auStack_5c[0];
            }
            else {
              uVar4 = auStack_5c[uVar8] - auStack_5c[uVar8 - 1];
            }
            if ((uVar7 < uVar4) && (uVar7 = uVar4, uVar8 != 0)) {
              uStack_14 = auStack_5c[uVar8 - 1];
            }
          }
          puStack_2c = auStack_88 + (uVar8 - 1);
          uVar1 = uStack_30 - auStack_5c[uVar8 - 1];
          (*pcRam80114350)(4,0xf8,0x2e5,0xd96,5,uRam8011434c,param_1,uVar1,uVar7,uStack_14,uVar8);
          if (uVar7 < uVar1) {
            uStack_14 = puStack_2c[0xb];
            uVar7 = uVar1;
          }
          uVar7 = uStack_14 + uStack_28 + (uVar7 >> 1);
          *param_3 = uVar7;
          if (uVar7 < param_1) {
            *param_3 = 0;
            return;
          }
          return;
        }
        uVar7 = (uStack_30 >> 1) + uStack_28;
        *param_3 = uVar7;
        uVar5 = 0x2b0;
        uVar6 = 0xd98;
      }
      (*pcRam80114350)(5,0xf8,uVar5,uVar6,1,uRam8011434c,uVar7);
      return;
    }
  } while( true );
}
