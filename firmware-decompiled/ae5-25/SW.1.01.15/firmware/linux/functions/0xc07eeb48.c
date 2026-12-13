// 功能：功能未能确认；可见对 proc_create_data、nf_register_queue_handler 的调用。
// 名称：nfnl_queue_net_init
// 地址：0xc07eeb48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nfnl_queue_net_init(int param_1)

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
  iVar3 = proc_create_data("nfnetlink_queue",0x120,*(undefined4 *)(param_1 + 0x460),&DAT_c06f918c,0)
  ;
  if (iVar3 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    nf_register_queue_handler(param_1,&DAT_c06f9204);
    uVar1 = 0;
  }
  return uVar1;
}
