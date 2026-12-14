// 功能：从字面量池填入多组指针与常量，其中一组连续写入六个字，提交两次同一回调并复位计数器。
// 名称：FUN_80113d04
// 地址：0x80113d04
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113d04(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;

  *puRam80113d88 = uRam80113d84;
  *puRam80113d90 = uRam80113d8c;
  *puRam80113d98 = uRam80113d94;
  puVar1 = puRam80113d9c;
  *puRam80113d9c = uRam80113da0;
  puVar1[1] = uRam80113da4;
  puVar1[2] = uRam80113da8;
  puVar1[3] = uRam80113dac;
  puVar1[4] = uRam80113db0;
  puVar1[5] = uRam80113db4;
  *puRam80113dbc = uRam80113db8;
  *puRam80113dc4 = uRam80113dc0;
  *puRam80113dc8 = 0;
  pcVar2 = pcRam80113dd4;
  *puRam80113dd0 = uRam80113dcc;
  (*pcVar2)();
  *puRam80113ddc = uRam80113dd8;
  (*pcVar2)();
  *puRam80113de0 = 0;
  *puRam80113de4 = 0xffff;
  *(undefined1 *)(iRam80113de8 + 0x42) = 0;
  iVar3 = iRam80113dec;
  *(undefined2 *)(iRam80113dec + 0x20) = 7;
  *(undefined2 *)(iVar3 + 0x22) = 1;
  return;
}
