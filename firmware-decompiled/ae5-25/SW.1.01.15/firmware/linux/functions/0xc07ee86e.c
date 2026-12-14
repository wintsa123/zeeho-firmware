// 功能：初始化 generic netlink：初始化通知链表，注册 genl 控制族 notify 及 pernet 子系统，失败时触发 panic。
// 名称：genl_init
// 地址：0xc07ee86e
// 组件：Linux
// 反编译器：Ghidra 12.2

void genl_init(void)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = &DAT_c084c488;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    *(undefined1 **)puVar2 = puVar2;
    *(undefined1 **)(puVar2 + 4) = puVar2;
    puVar2 = puVar2 + 8;
  } while (iVar1 != 0x10);
  DAT_c082fa58 = 0;
  DAT_c082fa3c = &DAT_c06f9084;
  DAT_c082fa40 = "notify";
  DAT_c082fa44 = 1;
  DAT_c082fa48 = 1;
  iVar1 = __genl_register_family(&DAT_c082fa04);
  if ((iVar1 < 0) || (iVar1 = register_pernet_subsys(&DAT_c082fa78), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    panic("GENL: Cannot register controller: %d\n",iVar1);
  }
  return;
}
