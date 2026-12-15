// 功能：按 remap 数组重映射单个位位置，越界时返回原位
// 名称：bitmap_bitremap
// 地址：0xc0537d14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
bitmap_bitremap(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;

  iVar1 = __bitmap_weight(param_3,param_4);
  iVar2 = bitmap_pos_to_ord(param_2,param_1,param_4);
  if (iVar1 == 0 || iVar2 < 0) {
    return param_1;
  }
  __aeabi_idivmod(iVar2,iVar1);
  uVar3 = bitmap_ord_to_pos(param_3,extraout_r1,param_4);
  return uVar3;
}
