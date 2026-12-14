// 功能：功能未能确认。读取 0x8012faf6 的字节，写入 v1+0x10 指向的半字，比较 v0 与 4，在 0x8011ace2 经 v0 转交处理。
// 名称：FUN_8011acb4
// 地址：0x8011acb4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011acb4(void)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  undefined4 uStack_10;
  undefined4 auStack_c [2];

  auStack_c[0] = 0xffffffff;
  bVar1 = *(byte *)(iRam8011ad0c + 2);
  uVar3 = 0;
  while (((uVar3 < bVar1 && (uVar3 < 4)) &&
         (sVar2 = *(short *)(iRam8011ad14 + (uVar3 + 4) * 2), sVar2 != -1))) {
    *(char *)((int)auStack_c + uVar3) = (char)sVar2;
    uVar3 = uVar3 + 1 & 0xff;
  }
  uStack_10 = CONCAT13(bVar1,0x645);
  (*(code *)*puRam8011ad10)(2,uStack_10,auStack_c[0]);
  return;
}
