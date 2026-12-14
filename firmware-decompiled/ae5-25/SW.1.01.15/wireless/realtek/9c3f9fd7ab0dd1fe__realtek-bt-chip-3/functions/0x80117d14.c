// 功能：功能未能确认。读写 0xb000ad38 的字，比较 v0 与 8，通过 0x80117d68 的字面量 0x80117c05 转交处理。
// 名称：FUN_80117d14
// 地址：0x80117d14
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80117d14(char *param_1,undefined4 param_2)

{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;

  puVar2 = puRam80117d6c;
  cVar1 = *param_1;
  if (cVar1 == '\b') {
    (*pcRam80117d68)(param_2);
    uVar3 = 1;
  }
  else {
    if (cVar1 == '6') {
      (*pcRam80117d60)(6);
      (*pcRam80117d64)();
    }
    else if (cVar1 == '\x04') {
      uVar4 = *puRam80117d6c;
      *puRam80117d6c = uRam80117d70 | uVar4;
      *puVar2 = uVar4 & uRam80117d74;
      (*pcRam80117d78)(1);
    }
    uVar3 = 0;
  }
  return uVar3;
}
