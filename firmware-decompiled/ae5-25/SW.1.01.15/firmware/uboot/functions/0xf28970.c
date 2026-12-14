// 功能：从指定起点遍历给定数量的 Gamma 半字，逐项设置表索引、写值并触发更新，结束后清除写控制位。
// 名称：FUN_00f28970
// 地址：0xf28970
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f28970(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  FUN_00f22c2c(0);
  param_4 = param_3 + param_4;
  FUN_00f22d54(param_2);
  FUN_00f22d1c(1);
  FUN_00f22da4(1);
  for (; (int)param_3 < param_4; param_3 = param_3 + 1 & 0xffff) {
    FUN_00f23418(param_3);
    FUN_00f23448(*(undefined2 *)(param_1 + param_3 * 2));
    FUN_00f22d84(1);
  }
  FUN_00f22d1c(0);
  FUN_00f22d84(0);
  return;
}
