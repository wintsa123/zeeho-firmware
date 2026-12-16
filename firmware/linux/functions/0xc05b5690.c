// 功能：回环网卡统计查询：在关中断保护下读取 per-CPU 统计数据并填充 rtnl_link_stats64。
// 名称：loopback_get_stats64
// 地址：0xc05b5690
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * loopback_get_stats64(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar3 = *(undefined4 **)(param_1 + 0x2b8);
  disableIRQinterrupts();
  uVar1 = puVar3[2];
  uVar2 = puVar3[3];
  uVar4 = *puVar3;
  uVar5 = puVar3[1];
  enableIRQinterrupts();
  *param_2 = uVar4;
  param_2[1] = uVar5;
  param_2[2] = uVar4;
  param_2[3] = uVar5;
  param_2[4] = uVar1;
  param_2[5] = uVar2;
  param_2[6] = uVar1;
  param_2[7] = uVar2;
  return param_2;
}
