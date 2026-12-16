// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1cf，返回处理结果。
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
