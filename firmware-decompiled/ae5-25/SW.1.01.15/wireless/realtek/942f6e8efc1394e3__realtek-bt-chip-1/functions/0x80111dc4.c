// 功能：功能未能确认。读取 0x80121bf1 的字节，比较 v0 与 4，通过 0x80111e1c 的字面量 0x80011ff9 转交处理。
// 名称：FUN_80111dc4
// 地址：0x80111dc4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80111dc4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if ((*(byte *)(iRam80111e18 + 1) & 0x1c) == 4) {
    iVar1 = (*pcRam80111e1c)(0xff);
    if (iVar1 == 0x20) {
      uVar3 = 3;
      uVar2 = 0xc44;
    }
    else {
      uVar3 = 2;
      uVar2 = 0xc48;
    }
    (*pcRam80111e24)(1,0xfa,uVar2,30000,1,uRam80111e20,uVar3);
  }
  return 0;
}
