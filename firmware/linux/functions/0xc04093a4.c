// 功能：判断 initcall 是否被列入黑名单：把地址解析为符号名、空格替换为结束符，再在 initcall_blacklist 链表中按名字比较
// 名称：initcall_blacklisted
// 地址：0xc04093a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 initcall_blacklisted(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char acStack_ef [227];

  if ((undefined4 **)DAT_c0803ba0 != &DAT_c0803ba0) {
    sprint_symbol_no_offset(acStack_ef,param_1);
    strreplace(acStack_ef,0x20,0);
    for (puVar2 = DAT_c0803ba0; (undefined4 **)puVar2 != &DAT_c0803ba0;
        puVar2 = (undefined4 *)*puVar2) {
      iVar1 = strcmp(acStack_ef,(char *)puVar2[2]);
      if (iVar1 == 0) {
        printk(&DAT_c07475ec,acStack_ef);
        return 1;
      }
    }
  }
  return 0;
}
