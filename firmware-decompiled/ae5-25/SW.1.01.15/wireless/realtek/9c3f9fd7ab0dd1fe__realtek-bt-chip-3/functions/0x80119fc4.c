// 功能：功能未能确认。读取 0x80120098 的半字，写入 a0+0x14 指向的半字，比较 a1 与 3，通过 0x8011a074 的字面量 0x8000ee5d 转交处理。
// 名称：FUN_80119fc4
// 地址：0x80119fc4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80119fc4(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;

  bVar1 = *(byte *)(param_1 + 2);
  uVar2 = (uint)bVar1;
  uStack_1c = 0;
  if (uVar2 == 0) {
    cVar5 = '\x04';
    uStack_1c = CONCAT13(*(byte *)(iRam8011a084 + 10) & 0xf |
                         (*(byte *)(iRam8011a080 + 0x1cf) & 1) << 4,
                         CONCAT12((char)*puRam8011a07c,*puRam8011a078));
  }
  else {
    uVar3 = uVar2 - 0x1e & 0xff;
    if (2 < uVar3) {
      return 0;
    }
    if (*(char *)(param_1 + 4) != '\x01') {
      return 0;
    }
    iVar4 = uVar3 * 4 + iRam8011a070;
    cVar5 = '\0';
    if (iVar4 != 0) {
      cVar5 = '\x04';
      if (uVar2 != 0x1e) {
        cVar5 = uVar2 == 0x1f;
      }
      uStack_18 = uVar2;
      (*pcRam8011a074)(&uStack_1c,iVar4,cVar5);
      bVar1 = (byte)uStack_18;
    }
  }
  uStack_20 = CONCAT13(cVar5 << 4,CONCAT12(bVar1,CONCAT11(*(byte *)(param_1 + 1) & 0xf0,0x30)));
  (*(code *)*puRam8011a088)(2,uStack_20,uStack_1c);
  return 1;
}
