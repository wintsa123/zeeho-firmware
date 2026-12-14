// 功能：功能未能确认。读取 0x80120181 的字节，按 v0 是否为零选择路径，通过 0x80113e80 的字面量 0x8008acf1 转交处理。
// 名称：FUN_80113df0
// 地址：0x80113df0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113df0(void)

{
  int *piVar1;

  (*pcRam80113e80)();
  if ((*(uint *)(iRam80113e84 + 0xd8) & uRam80113e88) != 0) {
    if (*piRam80113e8c != -1) {
      (*pcRam80113e90)();
    }
    (*pcRam80113e98)(1,piRam80113e8c,uRam80113e94,0,0);
    piVar1 = piRam80113e8c;
    (*pcRam80113ea0)(*piRam80113e8c,*puRam80113e9c);
    if (*(char *)(iRam80113ea4 + 0x10b) == '\0') {
      (*pcRam80113eac)(2,0xfe,0x3b3,0x2ee5,1,uRam80113ea8,*piVar1);
    }
    (*pcRam80113eb0)();
  }
  return;
}
