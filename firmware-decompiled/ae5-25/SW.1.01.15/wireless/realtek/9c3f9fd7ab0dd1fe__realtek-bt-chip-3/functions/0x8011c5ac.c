// 功能：功能未能确认。读取 0x80121d3c 的半字，通过 0x8011c650 的字面量 0x8003a03d 转交处理。
// 名称：FUN_8011c5ac
// 地址：0x8011c5ac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c5ac(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar2 = puRam8011c638;
  puVar1 = puRam8011c634;
  (*(code *)*puRam8011c638)(puRam8011c634[0x20],*(undefined2 *)(puRam8011c634 + 0x21));
  (*(code *)*puRam8011c63c)();
  (*(code *)*puVar2)(*puVar1,*(undefined2 *)(puVar1 + 1));
  (*(code *)*puVar2)(puVar1[2],*(undefined2 *)(puVar1 + 3));
  iVar3 = iRam8011c640;
  (**(code **)(iRam8011c640 + 0xc))();
  (**(code **)(iVar3 + 0x14))();
  (*(code *)*puRam8011c644)();
  puVar4 = puRam8011c648;
  (*(code *)*puVar2)(puVar1[0x12],*(undefined2 *)(puVar1 + 0x13));
  (*pcRam8011c650)(*puRam8011c64c);
  (*(code *)*puVar4)(0x21,*puRam8011c654);
  (*(code *)*puVar4)(0x22,0);
  (*(code *)*puRam8011c658)();
  return;
}
