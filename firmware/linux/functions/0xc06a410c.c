// 功能：IPv6 目的项的 metrics 写时复制：调用 dst_cow_metrics_generic 分配新指标块并返回副本。
// 名称：ipv6_cow_metrics
// 地址：0xc06a410c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv6_cow_metrics(int param_1)

{
  code *pcVar1;
  uint uVar2;

  if ((*(uint *)(param_1 + 0x90) & 0x40000000) == 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x90) << 7)) {
      uVar2 = dst_cow_metrics_generic();
      return uVar2;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x20) + 0x14);
    if (uVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06a4140);
      (*pcVar1)();
    }
    if ((int)(uVar2 << 0x1f) < 0) {
                    /* WARNING: Could not recover jumptable at 0xc06a413e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 0x10) + 0x18))();
      return uVar2;
    }
    uVar2 = uVar2 & 0xfffffffc;
  }
  return uVar2;
}
