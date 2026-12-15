// 功能：xt NFQUEUE target v2：调用 v1 得到裁决码，若配置中的 bypass 字段非 0 则或上 0x8000（NF_VERDICT_FLAG_QUEUE_BYPASS，无用户态监听时放行）。
// 名称：nfqueue_tg_v2
// 地址：0xc064e8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nfqueue_tg_v2(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 4);
  uVar1 = nfqueue_tg_v1();
  if (*(short *)(iVar2 + 4) != 0) {
    uVar1 = uVar1 | 0x8000;
  }
  return uVar1;
}
