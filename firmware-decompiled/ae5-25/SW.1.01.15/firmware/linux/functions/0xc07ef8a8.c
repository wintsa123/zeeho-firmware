// 功能：功能未能确认；可见对 proc_create_data 的调用。
// 名称：arp_net_init
// 地址：0xc07ef8a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arp_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = proc_create_data("arp",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f9c04,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
