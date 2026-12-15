// 功能：初始化 timer_list_procfs。
// 名称：init_timer_list_procfs
// 地址：0xc07e3e90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_timer_list_procfs(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = proc_create_data("timer_list",0x100,0,&DAT_c06d098c,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
