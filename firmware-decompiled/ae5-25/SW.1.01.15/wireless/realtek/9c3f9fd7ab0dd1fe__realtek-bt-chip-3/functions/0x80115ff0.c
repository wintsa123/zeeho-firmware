// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xc2e、0xc2a、0x11f。
// 名称：FUN_80115ff0
// 地址：0x80115ff0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80115ff0(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = (*pcRam80116030)();
  iVar3 = iRam80116034;
  if (iVar4 != 0) {
    bVar1 = *(byte *)(param_1 + 0x10);
    iVar4 = iRam80116034 + (bVar1 + 0xc3) * 0x10;
    uVar2 = *(undefined2 *)(iVar4 + 6);
    *(undefined2 *)(iVar4 + 4) = uVar2;
    *(undefined2 *)(iVar3 + 0xc2e) = uVar2;
    *(undefined2 *)(iVar3 + 0xc2a) = 0x11f;
    if (*(char *)(param_1 + 0x11) == '\x02') {
      *(byte *)(iVar3 + 0xc2a) = bVar1;
      *(undefined1 *)(iVar3 + 0xc2b) = 2;
    }
  }
  return;
}
