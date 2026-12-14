// 功能：功能未能确认。读取 0x801204e8 的字，写入 v0+0x0 指向的半字，比较 s0 与 7，通过 0x80116448 的字面量 0x80084611 转交处理。
// 名称：FUN_80116354
// 地址：0x80116354
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116354(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte abStack_28 [28];

  uVar6 = 0;
  do {
    (*(code *)*puRam80116438)(0x1f0,(uVar6 & 0xf) << 0xc);
    *(undefined2 *)(abStack_28 + uVar6 * 2) = *puRam8011643c;
    if ((abStack_28[uVar6 * 2] >> 6 & 1) != 0) {
      cVar1 = *(char *)(iRam80116440 + uVar6 + 1);
      if (uVar6 < 7) {
        if (cVar1 == '\0') {
          uVar5 = 0xffda;
          uVar4 = 0x6e59;
LAB_801163a8:
          (*pcRam80116448)(2,0xfa,uVar4,uVar5,1,uRam80116444,uVar6);
        }
      }
      else if ((cVar1 == '\0') ||
              (((int)(uint)*(byte *)(iRam8011644c + 3) >> (uVar6 - 7 & 0x1f) & 1U) == 0)) {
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
        bVar2 = *(byte *)(iRam8011644c + uVar3 + 4);
        if (((bVar2 >> 1 & 1) != 0) && ((bVar2 & 1) != 0)) {
          uVar6 = uVar3;
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 4);
      if ((uVar6 != 0xff) && (*pcRam80116450 == '\0')) {
        uVar3 = 1;
        do {
          if (*(char *)(iRam80116454 + ((uVar3 - 1) * 4 + uVar6) * 2) == '\0') {
            (*pcRam80116458)(uVar3,uVar6);
          }
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 8);
      }
      return;
    }
  } while( true );
}
