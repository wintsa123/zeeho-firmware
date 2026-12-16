// 功能：注销网络 core 的 sysctl 表：取 net->sysctl_header(net+0xc8 偏移)指向的表参数，unregister_net_sysctl_table 注销；若释放的参数等于静态默认表 DAT_c082ebc8 则触发 software_udf 崩溃保护，否则 kfree。
// 名称：sysctl_core_net_exit
// 地址：0xc06cc148
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysctl_core_net_exit(int param_1)

{
  code *pcVar1;
  undefined *puVar2;

  puVar2 = *(undefined **)(*(int *)(param_1 + 200) + 0x14);
  unregister_net_sysctl_table();
  if (puVar2 == &DAT_c082ebc8) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06cc16a);
    (*pcVar1)();
  }
  kfree(puVar2);
  return;
}
