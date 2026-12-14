// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfff0、0xff8f、0xff0f。
// 名称：FUN_801182c8
// 地址：0x801182c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801182c8(int param_1,ushort param_2,ushort param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;

  puVar3 = puRam80118330;
  puVar2 = puRam8011832c;
  uVar5 = *puRam80118330;
  uVar1 = *puRam8011832c;
  if (param_1 == 0) {
    *puRam80118334 = (char)param_2;
    uVar4 = param_2 & 0xf | uVar5 & 0xfff0;
    uVar6 = (param_3 & 7) << 4;
    uVar5 = 0xff8f;
  }
  else {
    uVar4 = uVar5 & 0xff0f | (param_2 & 0xf) << 4;
    uVar6 = (param_3 & 7) << 7;
    uVar5 = 0xfc7f;
  }
  *puVar3 = uVar4;
  *puVar2 = uVar1 & uVar5 | uVar6;
  return;
}
