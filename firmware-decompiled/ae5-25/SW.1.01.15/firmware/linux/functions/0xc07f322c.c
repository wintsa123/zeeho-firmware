// 功能：功能未能确认；可见对 __mutex_init、proc_create_data 的调用。
// 名称：packet_net_init
// 地址：0xc07f322c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  __mutex_init(param_1 + 0x108,"&net->packet.sklist_lock",&DAT_c084f4a0);
  *(undefined4 *)(param_1 + 0x114) = 0;
  iVar1 = proc_create_data("packet",0,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fd188,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
