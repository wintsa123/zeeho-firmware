// 功能：功能未能确认；可见对 inet_ctl_sock_create、printk 的调用。
// 名称：igmp6_net_init
// 地址：0xc07f2a28
// 组件：Linux
// 反编译器：Ghidra 12.2

int igmp6_net_init(int param_1)

{
  int iVar1;

  iVar1 = inet_ctl_sock_create(param_1 + 0x44c,10,3,0x3a,param_1);
  if (iVar1 < 0) {
    printk(&DAT_c078ad04,iVar1);
  }
  else {
    iVar1 = 0;
    if ((1 << *(sbyte *)(*(int *)(param_1 + 0x44c) + 0x12) & 0xffffefbfU) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x44c) + 0x1c8);
    }
    *(ushort *)(iVar1 + 0x30) = *(ushort *)(iVar1 + 0x30) & 0x7f | 0x80;
    iVar1 = inet_ctl_sock_create(param_1 + 0x450,10,3,0x3a,param_1);
    if (iVar1 < 0) {
      printk(&DAT_c078ad40,iVar1);
    }
    else {
      iVar1 = proc_create_data("igmp6",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fc188,0);
      if (iVar1 != 0) {
        iVar1 = proc_create_data("mcfilter6",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fc200,0);
        if (iVar1 != 0) {
          return 0;
        }
        remove_proc_entry("igmp6",*(undefined4 *)(param_1 + 0x5c));
      }
      if (*(int *)(param_1 + 0x450) == 0) {
        iVar1 = -0xc;
      }
      else {
        iVar1 = -0xc;
        sock_release(*(undefined4 *)(*(int *)(param_1 + 0x450) + 0x184));
      }
    }
    if (*(int *)(param_1 + 0x44c) != 0) {
      sock_release(*(undefined4 *)(*(int *)(param_1 + 0x44c) + 0x184));
    }
  }
  return iVar1;
}
