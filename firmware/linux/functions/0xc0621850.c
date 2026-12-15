// 功能：汇总基础统计：若给出 per-CPU 统计区则关闭 BH 后逐 CPU 累加 bytes/packets，否则直接读取 bstats，用 64 位加法输出到 gnet_dump 统计字段。
// 名称：__gnet_stats_copy_basic
// 地址：0xc0621850
// 组件：Linux
// 反编译器：Ghidra 12.2

void __gnet_stats_copy_basic(int *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (param_3 == (uint *)0x0) {
    do {
      if (param_1 == (int *)0x0) {
        uVar2 = param_4[1];
        *param_2 = *param_4;
        param_2[1] = uVar2;
        param_2[2] = param_4[2];
        return;
      }
      do {
        iVar1 = *param_1;
      } while (iVar1 << 0x1f < 0);
      uVar2 = *param_4;
      param_2[1] = param_4[1];
      *param_2 = uVar2;
      param_2[2] = param_4[2];
    } while (*param_1 != iVar1);
  }
  else {
    disableIRQinterrupts();
    uVar3 = *param_3;
    uVar5 = param_3[1];
    uVar4 = param_3[2];
    enableIRQinterrupts();
    uVar2 = *param_2;
    *param_2 = uVar2 + uVar3;
    param_2[1] = uVar5 + param_2[1] + (uint)CARRY4(uVar2,uVar3);
    param_2[2] = param_2[2] + uVar4;
  }
  return;
}
