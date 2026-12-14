// 功能：功能未能确认。读取 0x801206d8 的字，写入 a2+0x0 指向的半字，比较 s0 与 2，通过 0x80114d9c 的字面量 0x8005300d 转交处理。
// 名称：FUN_80114d30
// 地址：0x80114d30
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114d30(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = (*pcRam80114d9c)();
  bVar1 = *(byte *)(param_1 + 8) >> 5;
  uVar4 = (*(code *)*puRam80114da0)((int)*(char *)(iVar3 + 0x3d),0);
  if (bVar1 < 2) {
    uVar2 = (*(code *)*puRam80114da8)(uVar4,0,0,(int)*(char *)(iRam80114da4 + 0x2d));
    if (bVar1 == 1) {
      uVar2 = uVar2 << 8 | *puRam80114dac & 0xff;
    }
    else {
      uVar2 = *puRam80114dac & 0xff00 | uVar2;
    }
    *puRam80114dac = uVar2;
  }
  return 0;
}
