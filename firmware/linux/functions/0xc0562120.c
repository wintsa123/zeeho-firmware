// 功能：重置 palette。
// 名称：reset_palette
// 地址：0xc0562120
// 组件：Linux
// 反编译器：Ghidra 12.2

void reset_palette(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;

  puVar2 = (undefined *)((int)&DAT_c081e808 + 3);
  puVar1 = &DAT_c081e81b;
  puVar3 = &UNK_c081e82b;
  do {
    puVar2 = puVar2 + 1;
    *(undefined *)(param_1 + 0x1a4) = *puVar2;
    puVar1 = puVar1 + 1;
    *(undefined *)(param_1 + 0x1a5) = *puVar1;
    puVar3 = puVar3 + 1;
    *(undefined *)(param_1 + 0x1a6) = *puVar3;
    param_1 = param_1 + 3;
  } while (puVar2 != &DAT_c081e81b);
  set_palette();
  return;
}
