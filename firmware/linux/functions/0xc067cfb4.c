// 功能：处理RTM_NEWROUTE：解析fib_config，取或新建目标表(fib_new_table)，再fib_table_insert插入路由。
// 名称：inet_rtm_newroute
// 地址：0xc067cfb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_rtm_newroute(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;

  iVar1 = rtm_to_fib_config_constprop_0(param_1,param_2,auStack_58);
  if (-1 < iVar1) {
    iVar1 = fib_new_table(&DAT_c082e2c8,uStack_50);
    if (iVar1 == 0) {
      iVar1 = -0x69;
    }
    else {
      iVar1 = fib_table_insert(&DAT_c082e2c8,iVar1,auStack_58);
    }
  }
  return iVar1;
}
