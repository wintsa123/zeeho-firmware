// 功能：功能未能确认。读取 0x801204d4 的字，比较 v0 与 20，通过 0x80115c60 的字面量 0x8000ee5d 转交处理。
// 名称：FUN_80115c18
// 地址：0x80115c18
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80115c18(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;

  pcVar1 = pcRam80115c60;
  (*pcRam80115c60)(param_1,param_2,10);
  (*pcRam80115c68)(param_1,uRam80115c64,10);
  bVar2 = (*pcRam80115c6c)();
  if (bVar2 < 0x14) {
    iVar3 = (*(code *)*puRam80115c70)();
    uVar4 = uRam80115c74;
    if (iVar3 == 0) {
      uVar4 = uRam80115c64;
    }
    (*pcVar1)(param_1,uVar4,10);
  }
  return;
}
