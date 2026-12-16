// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_8011a920
// 地址：0x8011a920
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011a920(byte *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;

  puVar1 = puRam8011a988;
  if (*param_1 == 0) {
    uVar3 = 0;
    if ((*puRam8011a988 & 1) != 0) {
      (*pcRam8011a990)(param_2,uRam8011a98c,0xc);
      puVar2 = puVar1 + (uint)*param_1 * 4 + 1;
      *puVar2 = 0;
      puVar2[2] = 0;
      puVar2[1] = 0;
      puVar2[3] = 0;
      *(undefined1 *)((int)puVar1 + (uint)*param_1 * 0x10 + 9) = 0xff;
      uVar3 = 1;
      *puVar1 = ~(1 << (*param_1 & 0x1f)) & *puVar1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
