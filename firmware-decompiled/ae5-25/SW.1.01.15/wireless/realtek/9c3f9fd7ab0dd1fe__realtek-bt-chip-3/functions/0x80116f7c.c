// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xf710、0x256、0x4b0，返回处理结果。
// 名称：FUN_80116f7c
// 地址：0x80116f7c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_80116f7c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];

  (*pcRam80116fd0)(param_1,0xf710,0x256,0x20,0,auStack_14,&uStack_18);
  uVar3 = 0;
  uVar2 = 0x4b0;
  do {
    uVar1 = (*pcRam80116fd4)(uVar2,0);
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    uVar2 = uVar2 + 0x21;
  } while (uVar2 < 0x641);
  (*pcRam80116fd8)(auStack_14[0],uStack_18);
  return uVar3;
}
