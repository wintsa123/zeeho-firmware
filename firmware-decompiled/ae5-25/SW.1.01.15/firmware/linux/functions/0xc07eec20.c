// 功能：功能未能确认；可见对 proc_create_data、proc_set_user 的调用。
// 名称：nfnl_log_net_init
// 地址：0xc07eec20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nfnl_log_net_init(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x6c0) + 8);
  puVar2 = (undefined4 *)(iVar3 + -4);
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while (puVar2 != (undefined4 *)(iVar3 + 0x3c));
  iVar3 = proc_create_data("nfnetlink_log",0x120,*(undefined4 *)(param_1 + 0x460),&DAT_c06f9368,0);
  if (iVar3 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    proc_set_user(iVar3,0);
    uVar1 = 0;
  }
  return uVar1;
}
