// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80116ca8
// 地址：0x80116ca8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

/* WARNING: Removing unreachable block (ram,0x80116cb6) */
/* WARNING: Removing unreachable block (ram,0x80116cd6) */

void FUN_80116ca8(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;

  puVar2 = puRam80116da0;
  puVar1 = puRam80116d9c;
  uVar6 = ((param_1 / 0x14) * 0xa00000 + 5) / 10000;
  (*(code *)*puRam80116d9c)(2,0x44,1,uVar6 & 0xffff);
  uVar3 = (*(code *)*puVar2)(2,0x45,1);
  (*(code *)*puVar1)(2,0x45,1,uVar6 >> 0x10 | uVar3 & 0xfff0);
  uVar3 = (*(code *)*puVar2)(6,0x71,1);
  (*(code *)*puVar1)(6,0x71,1,uVar3 & 0xfffe);
  (*(code *)*puVar1)(6,0x71,1,uVar3 & 0xfffe | 1);
  sVar5 = 0x96;
  do {
    uVar3 = (*(code *)*puVar2)(6,0x7a,1);
    if ((uVar3 & 1) != 0) break;
    (*pcRam80116da4)(1);
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  iVar4 = (*(code *)*puVar2)(6,0x7a,1);
  uVar3 = (*(code *)*puVar2)(6,0x7b,1);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar3 | iVar4 << 0x10 & uRam80116da8;
  }
  return;
}
