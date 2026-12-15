// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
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
