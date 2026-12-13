// 功能：功能未能确认；可见对 __alloc_workqueue_key、software_udf 的调用。
// 名称：sock_diag_init
// 地址：0xc07ee294
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sock_diag_init(void)

{
  code *pcVar1;

  _DAT_c084c3bc = __alloc_workqueue_key("sock_diag_events",0,0,0,0);
  if (_DAT_c084c3bc == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07ee2ba);
    (*pcVar1)();
  }
  register_pernet_subsys(&DAT_c082f218);
  return;
}
