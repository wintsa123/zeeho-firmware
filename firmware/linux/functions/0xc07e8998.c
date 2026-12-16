// 功能：初始化 nls_utf8。
// 名称：init_nls_utf8
// 地址：0xc07e8998
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_nls_utf8(void)

{
  undefined1 *puVar1;
  int iVar2;

  iVar2 = 0;
  puVar1 = &DAT_c0845c38;
  do {
    *puVar1 = (char)iVar2;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 0x100);
  __register_nls(&DAT_c081a220,0);
  return;
}
