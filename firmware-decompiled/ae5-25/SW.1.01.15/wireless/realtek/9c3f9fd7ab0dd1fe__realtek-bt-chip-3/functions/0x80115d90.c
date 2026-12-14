// 功能：功能未能确认。向 0x80121320 写入字节，按 v0 是否为零选择路径，通过 0x80115de0 的字面量 0x80040865 转交处理。
// 名称：FUN_80115d90
// 地址：0x80115d90
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115d90(uint *param_1)

{
  ushort uVar1;

  *param_1 = *param_1 & 0xfffffffe;
  uVar1 = *puRam80115ddc;
  if ((uVar1 & 4) != 0) {
    (*pcRam80115de0)();
  }
  if ((uVar1 & 8) != 0) {
    (*pcRam80115de4)();
    (*pcRam80115dec)(*puRam80115de8,0);
    *puRam80115df0 = 0;
  }
  return 0;
}
