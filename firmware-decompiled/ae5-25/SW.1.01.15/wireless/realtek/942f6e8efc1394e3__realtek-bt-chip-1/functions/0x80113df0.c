// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10b、0x3b3、0x2ee5。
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
