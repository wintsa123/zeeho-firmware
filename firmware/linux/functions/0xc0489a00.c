// 功能：初始化某 swap 设备的 frontswap：把传入的位图指针存入 swap_info->frontswap_map（为 NULL 时告警返回），随后遍历 frontswap_ops 列表逐个调用其 init(type) 回调。
// 名称：__frontswap_init
// 地址：0xc0489a00
// 组件：Linux
// 反编译器：Ghidra 12.2

void __frontswap_init(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    warn_slowpath_null("mm/frontswap.c",0xca,*(int *)(&DAT_c084318c + param_1 * 4),param_4);
    return;
  }
  *(int *)(*(int *)(&DAT_c084318c + param_1 * 4) + 0x8c) = param_2;
  for (puVar1 = DAT_c080097c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[5]) {
    (*(code *)*puVar1)(param_1);
  }
  return;
}
