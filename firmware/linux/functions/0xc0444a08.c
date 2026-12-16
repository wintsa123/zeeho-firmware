// 功能：安全相加两个 ktime_t，溢出时返回 KTIME_MAX 上限
// 名称：ktime_add_safe
// 地址：0xc0444a08
// 组件：Linux
// 反编译器：Ghidra 12.2

void ktime_add_safe(uint *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                   int param_6)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_3 + param_5;
  uVar2 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
  if ((int)((param_4 - param_6) - (uint)(param_3 < param_5)) < 0 ==
      (SBORROW4(param_4,param_6) != SBORROW4(param_4 - param_6,(uint)(param_3 < param_5)))) {
    param_5 = param_3;
    param_6 = param_4;
  }
  if (param_6 < 0) {
    param_6 = 0;
    param_5 = 0;
  }
  if ((int)((uVar2 - param_6) - (uint)(uVar1 < param_5)) < 0 !=
      (SBORROW4(uVar2,param_6) != SBORROW4(uVar2 - param_6,(uint)(uVar1 < param_5)))) {
    uVar1 = 0xffffffff;
    uVar2 = 0x7fffffff;
  }
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}
