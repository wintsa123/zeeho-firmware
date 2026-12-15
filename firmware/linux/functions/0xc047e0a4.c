// 功能：读取 unmapped_area。
// 名称：get_unmapped_area
// 地址：0xc047e0a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
get_unmapped_area(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;

  if (((uint)(param_2 < 0x2000) & param_5 >> 4) != 0) {
    return 0xffffffea;
  }
  if (param_3 < 0xbf000001) {
    uVar1 = get_unmapped_area_part_0();
    return uVar1;
  }
  return 0xfffffff4;
}
