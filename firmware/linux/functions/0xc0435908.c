// 功能：计算若干个负载周期后的定点平均负载：用二进制快速幂迭代 load 的 2^n 次幂（每步 0x400 舍入右移 11 位），再按活跃任务数与旧负载加权合并，返回 2^11 定点值。
// 名称：calc_load_n
// 地址：0xc0435908
// 组件：Linux
// 反编译器：Ghidra 12.2

uint calc_load_n(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0x800;
  iVar1 = 0;
  if (param_4 != 0) {
    while( true ) {
      if ((param_4 & 1) != 0) {
        uVar2 = uVar2 * param_2 + 0x400 >> 0xb;
      }
      param_4 = param_4 >> 1;
      if (param_4 == 0) break;
      param_2 = param_2 * param_2 + 0x400 >> 0xb;
    }
    iVar1 = param_3 * (0x800 - uVar2);
  }
  uVar2 = uVar2 * param_1 + iVar1;
  if (param_1 <= param_3) {
    uVar2 = uVar2 + 0x7ff;
  }
  return uVar2 >> 0xb;
}
