// 功能：功能未能确认。读取 0x8012faca 的半字，写入 s1+0xe 指向的半字，按 v0 是否为零选择路径，在 0x8011a272 经 v0 转交处理。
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
