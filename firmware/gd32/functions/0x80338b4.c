// 功能：轮询上、下、确认、返回及自定义一，低电平去抖后按事件分派。回调表依次为按下、释放、长按、卡键和组合键，长按与卡键阈值分别为 120 和 6000 次计数。
// 名称：FUN_080338b4
// 地址：0x80338b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080338b4(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  code *pcVar7;
  uint uVar8;

  iVar3 = FUN_08021584();
  if (iVar3 == 9) {
    if (_DAT_20007660 < 100) {
      _DAT_20007660 = _DAT_20007660 + 1;
      return;
    }
  }
  else {
    _DAT_20007660 = 0;
  }
  uVar5 = 0;
  DAT_20007662 = 0;
  do {
    if ((code *)(&DAT_08056148)[uVar5 * 5] != (code *)0x0) {
      iVar3 = (*(code *)(&DAT_08056148)[uVar5 * 5])();
      uVar5 = (uint)DAT_20007662;
      if (iVar3 == 0) {
        uVar2 = *(ushort *)(uVar5 * 0x10 + 0x20007612);
        if (uVar2 < (byte)(&DAT_0805613e)[uVar5 * 0x14]) {
          *(ushort *)(uVar5 * 0x10 + 0x20007612) = uVar2 + 1;
        }
        else if ((ushort)((ushort)_DAT_20007674 & ~(ushort)(1 << uVar5) &
                         ~(ushort)(_DAT_20007674 >> 0x10)) == 0) {
          *(int *)(uVar5 * 0x10 + 0x20007614) = *(int *)(uVar5 * 0x10 + 0x20007614) + 1;
          iVar3 = FUN_08033720(uVar5);
          if (iVar3 == 0) {
            if (((undefined4 *)(&DAT_0805614c)[uVar5 * 5] != (undefined4 *)0x0) &&
               (pcVar7 = *(code **)(&DAT_0805614c)[uVar5 * 5], pcVar7 != (code *)0x0)) {
              (*pcVar7)();
            }
            _DAT_20007674 = 1 << (uint)DAT_20007662 | _DAT_20007674;
            FUN_080206f0(4,"KEY",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key.c"
                         ,0x269,"key pressed: %s",(&DAT_080561a4)[(uint)DAT_20007662 * 2]);
          }
          uVar5 = (uint)DAT_20007662;
          iVar3 = FUN_08033720(uVar5);
          if (iVar3 == 1) {
            if (*(int *)(uVar5 * 0x10 + 0x20007614) == 0x78) {
              if (((&DAT_0805614c)[uVar5 * 5] != 0) &&
                 (pcVar7 = *(code **)((&DAT_0805614c)[uVar5 * 5] + 8), pcVar7 != (code *)0x0)) {
                (*pcVar7)();
              }
              FUN_080206f0(4,"KEY",
                           "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key.c"
                           ,0x275,"key long pressed: %s",(&DAT_080561a4)[(uint)DAT_20007662 * 2]);
              uVar5 = (uint)DAT_20007662;
              iVar3 = FUN_08033720(uVar5);
              if (iVar3 != 1) goto LAB_08033ac2;
            }
            if (*(int *)(uVar5 * 0x10 + 0x20007614) == 6000) {
              if (((&DAT_0805614c)[uVar5 * 5] != 0) &&
                 (pcVar7 = *(code **)((&DAT_0805614c)[uVar5 * 5] + 0xc), pcVar7 != (code *)0x0)) {
                (*pcVar7)();
              }
              _DAT_20007674 = 1 << (DAT_20007662 + 0x10 & 0xff) | _DAT_20007674;
              FUN_080206f0(4,"KEY",
                           "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key.c"
                           ,0x27f,"key stucked: %s",(&DAT_080561a4)[(uint)DAT_20007662 * 2]);
            }
          }
        }
        else {
          pbVar6 = &DAT_08056128;
          uVar4 = 0;
          uVar8 = 0;
          do {
            if (*pbVar6 == uVar5) {
              uVar8 = 1 << pbVar6[1] & _DAT_20007674 & 0xffff;
              uVar4 = 1 << pbVar6[1] & _DAT_20007674 >> 0x10;
              if ((uVar8 & ~uVar4) != 0) break;
            }
            pbVar6 = pbVar6 + 2;
          } while (pbVar6 != &UNK_0805613c);
          if ((uVar8 & ~uVar4) == 0) {
            if (*(int *)(uVar5 * 0x10 + 0x20007618) != 0) {
              *(undefined4 *)(uVar5 * 0x10 + 0x20007618) = 0;
            }
          }
          else {
            iVar3 = *(int *)(uVar5 * 0x10 + 0x20007618) + 1;
            *(int *)(uVar5 * 0x10 + 0x20007618) = iVar3;
            if (iVar3 == 2000) {
              FUN_080206f0(4,"KEY",
                           "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key.c"
                           ,0x28a,"key combined: %s",(&DAT_080561a4)[uVar5 * 2]);
              if (((&DAT_0805614c)[(uint)DAT_20007662 * 5] != 0) &&
                 (pcVar7 = *(code **)((&DAT_0805614c)[(uint)DAT_20007662 * 5] + 0x10),
                 pcVar7 != (code *)0x0)) {
                (*pcVar7)();
              }
            }
            uVar5 = (uint)DAT_20007662;
            if ((((*(int *)(uVar5 * 0x10 + 0x20007618) == 0x78) &&
                 (iVar3 = FUN_080337b4(uVar5), iVar3 != 0)) && ((&DAT_0805614c)[uVar5 * 5] != 0)) &&
               (pcVar7 = *(code **)((&DAT_0805614c)[uVar5 * 5] + 0x10), pcVar7 != (code *)0x0)) {
              (*pcVar7)();
            }
          }
        }
      }
      else {
        sVar1 = *(short *)(uVar5 * 0x10 + 0x20007612);
        if (sVar1 == 0) {
          iVar3 = FUN_08033720(uVar5);
          if ((iVar3 == 1) && ((1 << uVar5 & _DAT_20007674 >> 0x10) == 0)) {
            if (((&DAT_0805614c)[uVar5 * 5] != 0) &&
               (pcVar7 = *(code **)((&DAT_0805614c)[uVar5 * 5] + 4), pcVar7 != (code *)0x0)) {
              (*pcVar7)();
            }
            FUN_080206f0(4,"KEY",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key.c"
                         ,0x2b5,"key released: %s",(&DAT_080561a4)[(uint)DAT_20007662 * 2]);
          }
          uVar5 = (uint)DAT_20007662;
          _DAT_20007674 = _DAT_20007674 & ~(1 << uVar5) & ~(1 << (uVar5 + 0x10 & 0xff));
          *(undefined4 *)(uVar5 * 0x10 + 0x20007614) = 0;
          *(undefined4 *)(uVar5 * 0x10 + 0x20007618) = 0;
        }
        else {
          *(short *)(uVar5 * 0x10 + 0x20007612) = sVar1 + -1;
        }
      }
    }
LAB_08033ac2:
    DAT_20007662 = DAT_20007662 + 1;
    uVar5 = (uint)DAT_20007662;
    if (4 < uVar5) {
      FUN_080337f4();
      return;
    }
  } while( true );
}
