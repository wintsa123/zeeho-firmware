// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfe3f、0xed2、0x4679。
// 名称：FUN_8011a258
// 地址：0x8011a258
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a258(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;

  iVar1 = iRam8011a2c0;
  if (*(ushort *)(iRam8011a2c0 + 0xe) != param_1) {
    uVar4 = (*(code *)*puRam8011a2c4)(0,0x45,1);
    (*(code *)*puRam8011a2c8)(0,0x45,1,(param_1 & 7) << 6 | uVar4 & 0xfe3f);
    pcVar3 = pcRam8011a2d0;
    uVar2 = uRam8011a2cc;
    *(short *)(iVar1 + 0xe) = (short)param_1;
    (*pcVar3)(4,0xfe,0xed2,0x4679,1,uVar2,param_1);
  }
  return;
}
