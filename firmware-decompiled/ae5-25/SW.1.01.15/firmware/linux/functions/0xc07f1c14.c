// 功能：功能未能确认；可见对 unix_sysctl_register、proc_create_data 的调用。
// 名称：unix_net_init
// 地址：0xc07f1c14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined4 *)(param_1 + 0x118) = 10;
  iVar1 = unix_sysctl_register();
  if (iVar1 == 0) {
    iVar1 = proc_create_data("unix",0,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fb230,0);
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
      unix_sysctl_unregister(param_1);
    }
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
