// 功能：功能未能确认。读取 0x8012de0f 的字节，写入 v1+0x10 指向的半字，比较 a0 与 255，通过 0x8011b340 的字面量 0x8011dad9 转交处理。
// 名称：FUN_8011b258
// 地址：0x8011b258
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_8011b258(void)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  ushort auStack_20 [4];
  uint uStack_18;

  uVar3 = 0;
  iVar6 = iRam8011b338;
  if (*(char *)(iRam8011b338 + 0xf) != '\0') {
    uStack_18 = 0;
    uVar3 = 0;
    bVar7 = 0;
    do {
      sVar1 = *(short *)(iRam8011b33c + (uVar3 + 4) * 2);
      if (sVar1 != 0xff) {
        auStack_20[0] = 0xff;
        (*pcRam8011b340)(sVar1,auStack_20);
        uVar5 = 0;
        do {
          uVar4 = (ushort)*(byte *)(iRam8011b344 + uVar5 + 0x191);
          if ((uVar4 != 0xff) && (uVar4 == auStack_20[0])) {
            bVar2 = 2;
            if ((ushort)((ushort)*(byte *)(iRam8011b344 + uVar5 + 0x1a9) * 5) <
                *(ushort *)(iRam8011b344 + (uVar5 + 0xd8) * 2)) {
              bVar2 = 1;
            }
            bVar7 = bVar7 | bVar2;
          }
          uVar5 = uVar5 + 1 & 0xff;
        } while (uVar5 < 6);
        uStack_18 = uStack_18 + 1 & 0xff;
        if (bVar7 == 3) goto LAB_8011b2ea;
        if (*(byte *)(iRam8011b348 + 2) <= uStack_18) break;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0xb);
    if (bVar7 != 0) {
LAB_8011b2ea:
      *(byte *)(iVar6 + 0x40) = bVar7;
    }
    uVar3 = (*(byte *)(iVar6 + 0x40) & 3) << 4;
  }
  uVar5 = (uint)*(byte *)(iRam8011b348 + 2);
  if (3 < uVar5) {
    uVar5 = 3;
  }
  return uVar3 | (uVar5 & 3) << 6 | (*(byte *)(iVar6 + 0x42) & 1) << 1 |
         (*(byte *)(iVar6 + 0x44) & 1) << 2 | (*(byte *)(iVar6 + 0x43) & 1) << 3;
}
