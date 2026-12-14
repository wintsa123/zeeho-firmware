// 功能：功能未能确认。读取 0x801221af 的字节，比较 a1 与 6，通过 0x80118e2c 的字面量 0x800096a0 转交处理。
// 名称：FUN_80118dec
// 地址：0x80118dec
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_80118dec(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 6) {
    iVar1 = (uint)*(byte *)(iRam80118e24 + 0x47) * 0x30;
  }
  else {
    iVar1 = (uint)*(byte *)(iRam80118e24 + 0x47) * 0x40 + 0x90;
  }
  iVar1 = (*pcRam80118e2c)(iRam80118e28 + iVar1,param_1,param_2 << 2);
  return iVar1 == 0;
}
