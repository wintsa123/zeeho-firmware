// 功能：判断地址 addr 是否位于通用池某 chunk 范围内：持锁遍历 chunk 比较边界，并对齐到 chunk 的 start/end 检查，返回布尔值。
// 名称：addr_in_gen_pool
// 地址：0xc0540790
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 addr_in_gen_pool(int *param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;

  uVar2 = param_3 + -1 + param_2;
  piVar1 = (int *)*param_1;
  if (param_1 != piVar1) {
    if (uVar2 < param_2) {
      uVar2 = param_2;
    }
    do {
      if (((uint)piVar1[4] <= param_2) && (uVar2 <= (uint)piVar1[5])) {
        return 1;
      }
      piVar1 = (int *)*piVar1;
    } while (param_1 != piVar1);
  }
  return 0;
}
