// 功能：功能未能确认。读取 0x801204d4 的字，比较 v0 与 2，通过 0x80115e50 的字面量 0x8000ee5d 转交处理。
// 名称：FUN_80115df4
// 地址：0x80115df4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80115df4(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_20 [8];
  code *pcStack_18;

  pcVar1 = pcRam80115e50;
  (*pcRam80115e50)(param_1,param_2,5);
  pcStack_18 = pcRam80115e54;
  (*pcRam80115e54)(param_1,puRam80115e58,5);
  (*pcRam80115e5c)(uRam80115e60,auStack_20);
  (*pcStack_18)(param_1,auStack_20,5);
  bVar2 = (*pcRam80115e64)();
  if (bVar2 < 2) {
    iVar3 = (*(code *)*puRam80115e68)();
    puVar4 = auStack_20;
    if (iVar3 == 0) {
      puVar4 = puRam80115e58;
    }
    (*pcVar1)(param_1,puVar4,5);
  }
  return;
}
