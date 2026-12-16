// 功能：复制 to_user_page。
// 名称：copy_to_user_page
// 地址：0xc0412e60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void copy_to_user_page(int param_1,int param_2,undefined4 param_3,void *param_4,void *param_5,
                      size_t param_6)

{
  void *pvVar1;

  pvVar1 = mmiocpy(param_4,param_5,param_6);
  if (-1 < *(int *)(param_1 + 0x28) << 0x1d) {
    return;
  }
  if (DAT_c0800818 << 0x1b < 0) {
    flush_icache_alias(param_2 - _DAT_c08424f8 >> 5,param_3,param_6,param_4);
    return;
  }
  v7_coherent_user_range(pvVar1,(int)pvVar1 + param_6,DAT_c0800818 << 0x1b,param_4);
  return;
}
