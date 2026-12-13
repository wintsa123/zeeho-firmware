// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011511c
// 地址：0x8011511c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011511c(undefined2 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a [2];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_2a[0] = 0x12;
  bVar8 = *(byte *)(param_1 + 3);
  uVar9 = (uint)bVar8;
  local_20 = (uint)*(byte *)((int)param_1 + 3);
  bVar2 = *(byte *)((int)param_1 + 7);
  local_18 = (uint)*(byte *)(param_1 + 2);
  local_14 = (uint)*(byte *)((int)param_1 + 5);
  if (uVar9 == 0) {
    *(byte *)(DAT_80115364 + 0x25c) = *(byte *)(DAT_80115364 + 0x25c) & 0x7f;
LAB_8011514e:
    if (local_20 < 0x28) {
      *DAT_80115368 = *DAT_80115368 & 0xff00 | *DAT_80115368 & 0xfc | 3;
    }
    local_2a[0] = (*DAT_8011536c)(*param_1,local_20,local_18,local_14);
    uVar9 = 1;
  }
  else {
    if (uVar9 < 0x15) {
      if (bVar2 < 3) {
        local_28 = (uint)*(byte *)(param_1 + 4);
        bVar6 = *(byte *)((int)param_1 + 9);
        uVar7 = (uint)bVar6;
        if (bVar2 == 1) {
          uVar9 = *(byte *)(DAT_80115364 + 0xc19) & 4;
          if ((*(byte *)(DAT_80115364 + 0xc19) & 4) != 0) {
            uVar9 = 2;
            goto LAB_801152ea;
          }
          local_2a[0] = 0x11;
          goto LAB_801151b8;
        }
        if (bVar2 != 0) {
          if (bVar2 == 0) {
LAB_801152de:
            uVar9 = -(local_28 ^ 1) >> 0x1f;
          }
          else {
            if (bVar2 != 2) goto LAB_8011525e;
            uVar9 = 3;
          }
LAB_801152ea:
          iVar5 = DAT_80115364;
          bVar3 = *(byte *)(DAT_80115364 + 0x25c);
          pbVar1 = (byte *)(DAT_80115364 + 0x25d);
          *(byte *)(DAT_80115364 + 0x262) = bVar8;
          *(byte *)(iVar5 + 0x25d) = *pbVar1 & 0xf0 | bVar2 & 0xf;
          *(byte *)(iVar5 + 0x25c) = bVar3 & 0x8f | 0x80 | (byte)(uVar9 << 4);
          *(byte *)(iVar5 + 0x264) = bVar6;
          *(char *)(iVar5 + 0x263) = (char)local_28;
          if (((code *)*DAT_8011538c != (code *)0x0) &&
             (iVar5 = (*(code *)*DAT_8011538c)(0,param_1,local_2a), iVar5 != 0)) goto LAB_80115346;
          goto LAB_8011514e;
        }
        if ((local_28 - 1 & 0xff) < 2) {
          if ((local_28 == 1) && ((*(byte *)(DAT_80115364 + 0xc19) & 4) == 0)) {
LAB_80115256:
            local_2a[0] = 0x11;
          }
          else if ((uVar7 - 2 & 0xff) < 0xb) {
            uVar4 = (uint)*(byte *)(param_1 + 1) ^ uVar7 + 7;
            if (uVar4 == 0) {
              local_30 = uVar4;
              local_2c = 0;
              local_1c = *(byte *)(DAT_80115364 + 0xc1a) & 0xf;
              uVar4 = 0;
              do {
                bVar8 = *(byte *)((int)param_1 + uVar4 + 10);
                local_24 = (uint)bVar8;
                if (local_1c <= bVar8) goto LAB_80115256;
                local_2a[(uVar4 >> 1) - 6] =
                     bVar8 << ((uVar4 & 1) << 2) | local_2a[(uVar4 >> 1) - 6];
                uVar4 = uVar4 + 1 & 0xff;
              } while (uVar4 < uVar7);
              local_24 = uVar7;
              local_1c = uVar9;
              if (uVar4 == uVar7) {
                (*DAT_80115388)(DAT_80115384,&local_30,6);
                bVar6 = (byte)local_24;
                bVar8 = (byte)local_1c;
                goto LAB_801152de;
              }
            }
          }
        }
      }
    }
LAB_8011525e:
    uVar9 = 0;
  }
LAB_801151b8:
  local_28 = uVar9;
  (*DAT_80115378)(3,0xfa,0x1502,0xd87,8,PTR_DAT_80115374,local_2a[0],
                  *(byte *)(DAT_80115364 + 0x25c) >> 7,*(undefined1 *)(DAT_80115364 + 0x262),bVar2,
                  *(undefined1 *)(DAT_80115364 + 0x263),*(byte *)(DAT_80115364 + 0x25c) >> 4 & 7,
                  *(undefined1 *)(DAT_80115364 + 0x264),*DAT_80115370);
  if (local_28 == 0) {
    (*DAT_8011537c)(*param_1,&local_30);
    local_30 = CONCAT13(local_2a[0],(undefined3)local_30);
    (*DAT_80115380)(0xe,&local_30,4);
  }
LAB_80115346:
                    /* WARNING: Could not recover jumptable at 0x80115352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
