// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4c7、0x4e55。
// 名称：FUN_8011c33c
// 地址：0x8011c33c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c33c(void)

{
  byte bVar1;

  bVar1 = (*(code *)*puRam8011c384)(4);
  *(byte *)(iRam8011c388 + 8) = bVar1 & 0x3f;
  if ((*(byte *)(iRam8011c38c + 0x35) & 2) != 0) {
    (*pcRam8011c394)(5,0xfd,0x4c7,0x4e55,1,uRam8011c390,bVar1 & 0x3f);
  }
  return;
}
