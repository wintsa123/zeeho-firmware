// 功能：功能未能确认。读写 0x801219f4 的字节，按 v1 是否为零选择路径，通过 0x8011d450 的字面量 0x800845a1 转交处理。
// 名称：FUN_8011d3bc
// 地址：0x8011d3bc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011d3bc(undefined2 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined4 uStackX_c;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  char cStack_8a;
  undefined1 uStack_89;
  undefined2 uStack_88;
  undefined1 uStack_86;
  undefined1 uStack_85;
  undefined4 auStack_84 [29];
  undefined4 *puStack_10;

  uStackX_c = param_4;
  uVar1 = 0xff;
  if ((*(byte *)(iRam8011d440 + 0xd9) & 0x80) == 0) {
    cStack_8a = *pcRam8011d444;
    cVar6 = '\v';
    *pcRam8011d444 = cStack_8a + '\x01';
    uStack_90 = uRam8011d448;
    uStack_89 = 0;
    uStack_88 = 0;
    uStack_86 = 0;
    if (param_2 != 0) {
      uStack_90._3_1_ = (undefined1)((uint)uRam8011d448 >> 0x18);
      uStack_90._0_3_ = CONCAT12(0x6e,(short)uRam8011d448);
      puVar2 = &uStackX_c;
      uStack_85 = (undefined1)param_2;
      puVar5 = auStack_84;
      cVar6 = '\f';
      puStack_10 = puVar2;
      for (uVar4 = 0; uVar4 < param_2; uVar4 = uVar4 + 1 & 0xff) {
        cVar6 = cVar6 + '\x04';
        *puVar5 = *puVar2;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 1;
      }
    }
    uStack_8c = param_1;
    if (((code *)*puRam8011d44c == (code *)0x0) ||
       (iVar3 = (*(code *)*puRam8011d44c)(&uStack_90,cVar6), iVar3 == 0)) {
      (*pcRam8011d450)(&uStack_90,cVar6);
    }
    uVar1 = 0;
  }
  return uVar1;
}
