// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffff。
// 名称：FUN_80119e88
// 地址：0x80119e88
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119e88(void)

{
  code *pcVar1;
  int iVar2;

  *puRam80119f28 = uRam80119f2c;
  *puRam80119f30 = uRam80119f34;
  *puRam80119f38 = uRam80119f3c;
  *puRam80119f40 = uRam80119f44;
  *puRam80119f4c = uRam80119f48;
  (*pcRam80119f50)();
  *puRam80119f54 = uRam80119f58;
  *puRam80119f5c = uRam80119f60;
  *puRam80119f64 = uRam80119f68;
  *puRam80119f6c = 0;
  *puRam80119f70 = 0;
  *puRam80119f78 = uRam80119f74;
  pcVar1 = pcRam80119f7c;
  *puRam80119f80 = uRam80119f84;
  (*pcVar1)();
  *puRam80119f88 = uRam80119f8c;
  (*pcVar1)();
  *puRam80119f90 = 0;
  *puRam80119f94 = 0xffff;
  *(undefined1 *)(iRam80119f98 + 0x42) = 0;
  iVar2 = iRam80119f9c;
  *(undefined2 *)(iRam80119f9c + 0xe) = 7;
  *(undefined2 *)(iVar2 + 0x10) = 7;
  *puRam80119fa0 = uRam80119fa4;
  *puRam80119fa8 = uRam80119fac;
  *puRam80119fb0 = uRam80119fb4;
  *puRam80119fb8 = uRam80119fbc;
  *puRam80119fc0 = 0;
  return;
}
