// 功能：功能未能确认；可见返回表达式 pcVar3 + 1。
// 名称：FUN_00f1c6fc
// 地址：0xf1c6fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f1c6fc(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;

  iVar2 = FUN_00f57ed8("ISP_UPDT.BIN");
  pcVar1 = "start addr : %08x, filled with %08x\n" + iVar2 + 0x24;
  do {
    pcVar3 = pcVar1;
    if (pcVar3 < "ISP_UPDT.BIN") {
      return pcVar3;
    }
    pcVar1 = pcVar3 + -1;
  } while (*pcVar3 != '/');
  return pcVar3 + 1;
}
