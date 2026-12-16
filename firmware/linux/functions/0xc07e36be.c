// 功能：清理启动控制台：遍历 console 链表，若未启用 keep_bootcon 且控制台对象位于 init 段地址范围，则调用 unregister_console 移除该启动期控制台。
// 名称：printk_late_init
// 地址：0xc07e36be
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 printk_late_init(void)

{
  undefined4 *puVar1;

  for (puVar1 = _DAT_c0839cb4; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xd]) {
    if (((DAT_c080087c == 0) && ((int)((uint)*(ushort *)(puVar1 + 10) << 0x1c) < 0)) &&
       (((&UNK_c07ddfff < puVar1 && (puVar1 < &DAT_c07fe000)) ||
        ((&UNK_c07ddfff < puVar1 + 0xe && (puVar1 + 0xe < &DAT_c07fe000)))))) {
      unregister_console(puVar1);
    }
  }
  return 0;
}
