// 功能：semget 的额外检查：请求的 nsems（params+8）大于已有集合 sem_nsems（sma+0x48）时返回 -EINVAL。
// 名称：sem_more_checks
// 地址：0xc04fc584
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sem_more_checks(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x48) < *(int *)(param_2 + 8)) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
