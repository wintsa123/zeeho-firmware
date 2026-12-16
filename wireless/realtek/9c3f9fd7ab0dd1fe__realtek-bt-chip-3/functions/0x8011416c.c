// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x252、0xddfb、0x400，返回处理结果。
// 名称：FUN_8011416c
// 地址：0x8011416c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011416c(ushort *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;

  bVar1 = *pbRam801141e0;
  iVar3 = iRam801141e4 + param_3 * 700;
  uVar2 = *(ushort *)(iVar3 + 0x252);
  *param_1 = uVar2;
  if ((((bVar1 & 0x40) == 0) && (*(char *)(iVar3 + 0xb7) == '\x02')) &&
     ((*(byte *)(iVar3 + 0xe6) & 4) == 0)) {
    *param_1 = uVar2 & (*(byte *)(iVar3 + 0xe6) & 4) + 0xddfb | 2;
  }
  iVar3 = (*pcRam801141e8)(0x400);
  if (iVar3 != 0) {
    (*pcRam801141ec)(param_1,param_3);
  }
  *puRam801141f0 = (ushort)(iVar3 != 0);
  return 0;
}
