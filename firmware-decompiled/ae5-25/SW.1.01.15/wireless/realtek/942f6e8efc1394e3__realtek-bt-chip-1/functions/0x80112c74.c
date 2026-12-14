// 功能：功能未能确认。读取 0x80120078 的字，写入 a0+0x10 指向的字节，在 0x80112c94 经 v0 转交处理。
// 名称：FUN_80112c74
// 地址：0x80112c74
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80112c74(ushort param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = CONCAT22(param_1 & 0xff,0x239);
  (*(code *)*puRam80112ca0)(2,uVar1,0,param_4,uVar1,0);
  return;
}
