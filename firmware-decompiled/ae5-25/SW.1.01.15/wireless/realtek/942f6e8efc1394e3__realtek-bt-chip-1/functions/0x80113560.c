// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x21a，返回处理结果。
// 名称：FUN_80113560
// 地址：0x80113560
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_80113560(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;

  iVar7 = iRam80113610;
  bVar1 = *pbRam80113604;
  bVar2 = *pbRam80113608;
  bVar3 = pbRam80113608[8];
  uVar6 = *puRam8011360c;
  bVar4 = *(byte *)(iRam80113610 + 0x45);
  bVar5 = *(byte *)(iRam80113610 + 0x41);
  if (*(char *)(iRam80113610 + 0x13) != '\0') {
    (*pcRam80113614)();
    (*(code *)*puRam8011361c)(0x21a,*puRam80113618 | 1);
    *(undefined1 *)(iVar7 + 0x13) = 0;
  }
  return (uVar6 >> 5 & 1) << 3 | (bVar4 & 1) << 5 | (bVar5 & 1) << 2 | (bVar1 & 1) << 6 |
         (-(uint)bVar2 >> 0x1f) << 4 | (bVar3 < 2 ^ 1) << 7;
}
