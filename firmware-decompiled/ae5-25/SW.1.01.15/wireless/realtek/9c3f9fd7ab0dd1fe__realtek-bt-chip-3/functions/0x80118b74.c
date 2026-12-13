// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80118b74
// 地址：0x80118b74
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80118b74(ushort param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  byte local_30;
  byte local_2f [7];
  uint local_28;
  code *local_24;
  code *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_24 = (code *)0xff;
  local_28 = 0x100;
  do {
    pcVar6 = DAT_80118d98;
    (*DAT_80118d98)(local_28,local_2f);
    (*pcVar6)(local_28 + 1 & 0xffff,&local_30);
    bVar2 = local_2f[0];
    bVar1 = local_30;
    uVar9 = (uint)CONCAT11(local_30,local_2f[0]);
    (*pcVar6)(local_28 + 2 & 0xffff,local_2f);
    (*pcVar6)(local_28 + 3 & 0xffff,&local_30);
    if (uVar9 == 0xffff) break;
    if ((bVar1 >> 6 & 1) == param_1) {
      uVar11 = (uint)CONCAT11(local_30,local_2f[0]);
      uVar5 = bVar1 >> 3 & 7;
      uVar10 = uVar9 & 0x7ff;
      if (uVar5 == 3) {
        if ((bVar2 & 1) == 0) {
          iVar4 = DAT_80118db4;
          goto LAB_80118d70;
        }
      }
      else {
        if (uVar5 < 4) {
          pcVar6 = DAT_80118da8;
          if (uVar5 == 1) {
            pcVar3 = (code *)(uVar10 >> 8);
            if (local_24 != pcVar3) {
              local_24 = DAT_80118da8;
              local_20 = pcVar3;
              (*DAT_80118da8)(0x40,1,pcVar3);
              pcVar3 = local_20;
              pcVar6 = local_24;
            }
            uVar9 = (int)uVar10 >> 1 & 0x3fU | 0x40;
            uVar7 = 1;
            local_24 = pcVar3;
          }
          else {
            if (1 < uVar5) {
              if ((bVar1 & 2) != 0) {
                local_20 = (code *)(uVar9 & 0x100);
                local_1c = 1 << (uint)(local_30 >> 4);
                uVar8 = uVar11 & 0xfff;
                while (uVar8 != 0) {
                  local_18 = uVar8;
                  local_14 = uVar5;
                  uVar5 = (*DAT_80118dac)(uVar9 & 0x3f,0);
                  if (((uVar5 & local_1c) != 0) != (local_20 == (code *)0x0)) goto LAB_80118cbc;
                  (*DAT_80118db0)(1);
                  uVar5 = local_14;
                  uVar8 = local_18 - 1 & 0xffff;
                }
                goto LAB_80118c3e;
              }
              (*DAT_80118db0)(uVar11);
              goto LAB_80118cbc;
            }
            uVar9 = uVar9 & 0x3f;
            if ((bVar1 & 2) == 0) {
              uVar7 = 0;
            }
            else {
              uVar11 = 1 << (uint)(local_30 >> 4);
              local_20 = DAT_80118da8;
              if ((bVar1 & 1) == 0) {
                uVar5 = (*DAT_80118dac)(uVar9,0);
                uVar11 = ~uVar11 & uVar5 & 0xffff;
              }
              else {
                uVar5 = (*DAT_80118dac)();
                uVar11 = uVar5 & 0xffff | uVar11;
              }
              uVar7 = 0;
              pcVar6 = local_20;
            }
          }
          (*pcVar6)(uVar9,uVar7,uVar11);
          goto LAB_80118cbc;
        }
        if (uVar5 == 5) {
          if ((bVar2 & 1) == 0) {
            (*DAT_80118dbc)(uVar10,uVar11,1);
            goto LAB_80118cbc;
          }
        }
        else if (uVar5 < 5) {
          if ((bVar2 & 1) == 0) {
            iVar4 = DAT_80118db8;
LAB_80118d70:
            *(ushort *)(uVar10 + iVar4) = CONCAT11(local_30,local_2f[0]);
            goto LAB_80118cbc;
          }
        }
        else if ((uVar5 == 6) || (uVar5 != 7)) {
          if ((bVar2 & 1) == 0) {
            (*(code *)*DAT_80118da4)(uVar10,uVar11);
            goto LAB_80118cbc;
          }
        }
        else if ((bVar2 & 1) == 0) {
          iVar4 = DAT_80118dc0;
          goto LAB_80118d70;
        }
      }
LAB_80118c3e:
      (*DAT_80118da0)(2,0xfa,0x3ae1,0xc76,3,PTR_DAT_80118d9c,uVar5,uVar10,uVar11);
    }
LAB_80118cbc:
    local_28 = local_28 + 4 & 0xffff;
  } while (local_28 < 0x140);
                    /* WARNING: Could not recover jumptable at 0x80118cd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
