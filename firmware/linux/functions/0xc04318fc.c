// 功能：比较两个区间对象：先比较起始值再比较结束值，返回排序比较结果，供区间清理与排序使用。
// 名称：cmp_range
// 地址：0xc04318fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cmp_range(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = param_1[1];
  uVar1 = param_2[1];
  bVar3 = uVar1 <= uVar2;
  if (uVar2 == uVar1) {
    bVar3 = *param_2 <= *param_1;
  }
  if (!bVar3) {
    return 0xffffffff;
  }
  bVar3 = uVar2 <= uVar1;
  if (uVar1 == uVar2) {
    bVar3 = *param_1 <= *param_2;
  }
  return (uint)!bVar3;
}
