// 功能：功能未能确认。读写 0xb6001134 的半字，向 0x80123e61 写入字节，比较 v0 与 40，通过 0x8011536c 的字面量 0x80045e35 转交处理。
// 名称：FUN_8011511c
// 地址：0x8011511c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined1 FUN_8011511c(undefined2 *param_1)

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
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 auStack_2a [2];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  auStack_2a[0] = 0x12;
  bVar8 = *(byte *)(param_1 + 3);
  uVar9 = (uint)bVar8;
  uStack_20 = (uint)*(byte *)((int)param_1 + 3);
  bVar2 = *(byte *)((int)param_1 + 7);
  uStack_18 = (uint)*(byte *)(param_1 + 2);
  uStack_14 = (uint)*(byte *)((int)param_1 + 5);
  if (uVar9 == 0) {
    *(byte *)(iRam80115364 + 0x25c) = *(byte *)(iRam80115364 + 0x25c) & 0x7f;
LAB_8011514e:
    if (uStack_20 < 0x28) {
      *puRam80115368 = *puRam80115368 & 0xff00 | *puRam80115368 & 0xfc | 3;
    }
    auStack_2a[0] = (*pcRam8011536c)(*param_1,uStack_20,uStack_18,uStack_14);
    uVar9 = 1;
  }
  else {
    if (uVar9 < 0x15) {
      if (bVar2 < 3) {
        uStack_28 = (uint)*(byte *)(param_1 + 4);
        bVar6 = *(byte *)((int)param_1 + 9);
        uVar7 = (uint)bVar6;
        if (bVar2 == 1) {
          uVar9 = *(byte *)(iRam80115364 + 0xc19) & 4;
          if ((*(byte *)(iRam80115364 + 0xc19) & 4) == 0) {
            auStack_2a[0] = 0x11;
            goto LAB_801151b8;
          }
          uVar9 = 2;
        }
        else {
          if (bVar2 == 0) {
            if ((uStack_28 - 1 & 0xff) < 2) {
              if ((uStack_28 == 1) && ((*(byte *)(iRam80115364 + 0xc19) & 4) == 0)) {
LAB_80115256:
                auStack_2a[0] = 0x11;
              }
              else if ((uVar7 - 2 & 0xff) < 0xb) {
                uVar4 = (uint)*(byte *)(param_1 + 1) ^ uVar7 + 7;
                if (uVar4 == 0) {
                  uStack_30 = uVar4;
                  uStack_2c = 0;
                  uStack_1c = *(byte *)(iRam80115364 + 0xc1a) & 0xf;
                  uVar4 = 0;
                  do {
                    bVar8 = *(byte *)((int)param_1 + uVar4 + 10);
                    uStack_24 = (uint)bVar8;
                    if (uStack_1c <= bVar8) goto LAB_80115256;
                    auStack_2a[(uVar4 >> 1) - 6] =
                         bVar8 << ((uVar4 & 1) << 2) | auStack_2a[(uVar4 >> 1) - 6];
                    uVar4 = uVar4 + 1 & 0xff;
                  } while (uVar4 < uVar7);
                  uStack_24 = uVar7;
                  uStack_1c = uVar9;
                  if (uVar4 == uVar7) {
                    (*pcRam80115388)(uRam80115384,&uStack_30,6);
                    bVar6 = (byte)uStack_24;
                    bVar8 = (byte)uStack_1c;
                    goto LAB_801152de;
                  }
                }
              }
            }
            goto LAB_8011525e;
          }
          if (bVar2 == 0) {
LAB_801152de:
            uVar9 = -(uStack_28 ^ 1) >> 0x1f;
          }
          else {
            if (bVar2 != 2) goto LAB_8011525e;
            uVar9 = 3;
          }
        }
        iVar5 = iRam80115364;
        bVar3 = *(byte *)(iRam80115364 + 0x25c);
        pbVar1 = (byte *)(iRam80115364 + 0x25d);
        *(byte *)(iRam80115364 + 0x262) = bVar8;
        *(byte *)(iVar5 + 0x25d) = *pbVar1 & 0xf0 | bVar2 & 0xf;
        *(byte *)(iVar5 + 0x25c) = bVar3 & 0x8f | 0x80 | (byte)(uVar9 << 4);
        *(byte *)(iVar5 + 0x264) = bVar6;
        *(char *)(iVar5 + 0x263) = (char)uStack_28;
        if (((code *)*puRam8011538c != (code *)0x0) &&
           (iVar5 = (*(code *)*puRam8011538c)(0,param_1,auStack_2a), iVar5 != 0)) {
          return auStack_2a[0];
        }
        goto LAB_8011514e;
      }
    }
LAB_8011525e:
    uVar9 = 0;
  }
LAB_801151b8:
  uStack_28 = uVar9;
  (*pcRam80115378)(3,0xfa,0x1502,0xd87,8,uRam80115374,auStack_2a[0],
                   *(byte *)(iRam80115364 + 0x25c) >> 7,*(undefined1 *)(iRam80115364 + 0x262),bVar2,
                   *(undefined1 *)(iRam80115364 + 0x263),*(byte *)(iRam80115364 + 0x25c) >> 4 & 7,
                   *(undefined1 *)(iRam80115364 + 0x264),*puRam80115370);
  if (uStack_28 == 0) {
    (*pcRam8011537c)(*param_1,&uStack_30);
    uStack_30 = CONCAT13(auStack_2a[0],(undefined3)uStack_30);
    (*pcRam80115380)(0xe,&uStack_30,4);
  }
  return auStack_2a[0];
}
