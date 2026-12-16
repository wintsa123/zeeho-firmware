// 功能：ondemand 调速器每 policy 数据初始化：分配 dbs_data 并设置默认采样率、上阈值、io_is_busy、ignore_nice_load 等参数。
// 名称：od_init
// 地址：0xc05f31f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 od_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;

  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  lVar4 = get_cpu_idle_time_us(0);
  if (lVar4 == -1) {
    *(undefined4 *)(param_1 + 0x50) = 0x32;
    iVar3 = jiffies_to_usecs(10);
    *(int *)(param_1 + 0x40) = iVar3 << 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 0x32;
    *(undefined4 *)(param_1 + 0x40) = 10000;
  }
  *(undefined4 **)(param_1 + 0x3c) = puVar2;
  uVar1 = _DAT_c084afbc;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *puVar2 = uVar1;
  *(undefined4 *)(param_1 + 0x4c) = 0x32;
  return 0;
}
