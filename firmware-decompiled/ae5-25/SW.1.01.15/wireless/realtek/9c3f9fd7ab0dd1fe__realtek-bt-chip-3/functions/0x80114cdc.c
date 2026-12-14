// 功能：功能未能确认。向 0x801255c8 写入半字，向 0x8012572c 写入字节，按 v1 是否为零选择路径，通过 0x80114d28 的字面量 0x8003dd1d 转交处理。
// 名称：FUN_80114cdc
// 地址：0x80114cdc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80114cdc(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar3 = iRam80114d24;
  puVar2 = puRam80114d20;
  *(undefined2 *)(iRam80114d24 + 0x18) = *puRam80114d20;
  *(undefined2 *)(iVar3 + 0x1a) = puVar2[1];
  uVar1 = puVar2[3];
  *(undefined2 *)(iVar3 + 0x1c) = puVar2[2];
  *(undefined2 *)(iVar3 + 0x1e) = uVar1;
  *(undefined1 *)(iVar3 + 0x17c) = 0;
  if (*(int *)(iVar3 + 4) == 0) {
    (*pcRam80114d28)(*(undefined1 *)(iVar3 + 0x16a));
  }
  if (param_2 == '\0') {
    (*pcRam80114d2c)(0);
  }
  return;
}
