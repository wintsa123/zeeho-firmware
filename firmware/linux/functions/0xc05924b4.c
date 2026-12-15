// 功能：在全局 loop idr 中遍历查找第一个可用的 loop 设备并返回其编号。
// 名称：loop_lookup.part.0
// 地址：0xc05924b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_lookup_part_0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puStack_c;

  iVar1 = idr_for_each(&DAT_c0849818,0xc0590a9d,&puStack_c);
  if (iVar1 == 1) {
    *param_1 = puStack_c;
    uVar2 = *puStack_c;
  }
  else {
    uVar2 = 0xffffffed;
  }
  return uVar2;
}
