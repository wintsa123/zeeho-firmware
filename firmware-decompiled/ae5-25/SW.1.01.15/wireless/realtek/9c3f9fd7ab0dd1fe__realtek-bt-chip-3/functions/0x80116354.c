// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80116354
// 地址：0x80116354
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116354(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte local_28 [28];

  uVar6 = 0;
  do {
    (*(code *)*DAT_80116438)(0x1f0,(uVar6 & 0xf) << 0xc);
    *(undefined2 *)(local_28 + uVar6 * 2) = *DAT_8011643c;
    if ((local_28[uVar6 * 2] >> 6 & 1) != 0) {
      cVar1 = *(char *)(DAT_80116440 + uVar6 + 1);
      if (uVar6 < 7) {
        if (cVar1 == '\0') {
          uVar5 = 0xffda;
          uVar4 = 0x6e59;
LAB_801163a8:
          (*DAT_80116448)(2,0xfa,uVar4,uVar5,1,PTR_DAT_80116444,uVar6);
        }
      }
      else if ((cVar1 == '\0') ||
              (((int)(uint)*(byte *)(DAT_8011644c + 3) >> (uVar6 - 7 & 0x1f) & 1U) == 0)) {
        uVar5 = 0xffdb;
        uVar4 = 0x6e60;
        goto LAB_801163a8;
      }
    }
    uVar6 = uVar6 + 1 & 0xff;
    if (0xb < uVar6) {
      uVar6 = 0xff;
      uVar3 = 0;
      do {
        bVar2 = *(byte *)(DAT_8011644c + uVar3 + 4);
        if (((bVar2 >> 1 & 1) != 0) && ((bVar2 & 1) != 0)) {
          uVar6 = uVar3;
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 4);
      if ((uVar6 != 0xff) && (*DAT_80116450 == '\0')) {
        uVar3 = 1;
        do {
          if (*(char *)(DAT_80116454 + ((uVar3 - 1) * 4 + uVar6) * 2) == '\0') {
            (*DAT_80116458)(uVar3,uVar6);
          }
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 8);
      }
                    /* WARNING: Treating indirect jump as return */
      return;
    }
  } while( true );
}
