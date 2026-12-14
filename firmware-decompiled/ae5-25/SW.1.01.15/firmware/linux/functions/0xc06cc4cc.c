// 功能：注销路由 sysctl 表：取 net+0x12c(sysctl 头)的表参数，unregister_net_sysctl_table 注销；若参数为静态表 DAT_c082fc28 则 software_udf 崩溃保护，否则 kfree。
// 名称：sysctl_route_net_exit
// 地址：0xc06cc4cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysctl_route_net_exit(int param_1)

{
  code *pcVar1;
  undefined *puVar2;

  puVar2 = *(undefined **)(*(int *)(param_1 + 300) + 0x14);
  unregister_net_sysctl_table();
  if (puVar2 == &DAT_c082fc28) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06cc4e8);
    (*pcVar1)();
  }
  kfree(puVar2);
  return;
}
