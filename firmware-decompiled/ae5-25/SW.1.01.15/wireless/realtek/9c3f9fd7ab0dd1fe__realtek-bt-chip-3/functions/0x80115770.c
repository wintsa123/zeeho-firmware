// 功能：功能未能确认。向 0x80121a40 写入字，通过 0x801157a0 的字面量 0x80087399 转交处理。
// 名称：FUN_80115770
// 地址：0x80115770
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4
FUN_80115770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  undefined1 uStack_c;

  puVar1 = puRam8011579c;
  uStack_10 = 0;
  uStack_c = 0;
  *puRam8011579c = 0;
  uVar2 = (*pcRam801157a0)(param_1,param_2,&uStack_10);
  *param_5 = uVar2;
  *puVar1 = uRam801157a4;
  return 1;
}
