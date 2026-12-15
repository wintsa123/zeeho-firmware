// 功能：在链式位图中清零 [start, start+len) 位区间：处理起始未对齐与末尾剩余位，对齐部分用 clear_bits_ll 批量清零，返回新偏移。
// 名称：bitmap_clear_ll
// 地址：0xc0540288
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bitmap_clear_ll(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int extraout_r2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char in_CY;

  uVar3 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (in_CY == '\0') {
    uVar3 = param_2;
  }
  uVar4 = param_2 & 0x1f;
  if (-1 < (int)-param_2) {
    uVar4 = -(-param_2 & 0x1f);
  }
  uVar3 = (int)uVar3 >> 5;
  uVar1 = -1 << (param_2 & 0x1f);
  iVar2 = param_3 - 0x20;
  uVar4 = uVar4 + iVar2;
  param_1 = param_1 + uVar3 * 4;
  uVar6 = param_3;
  if ((int)uVar4 < 0) {
LAB_c05402f0:
    if ((uVar6 == 0) ||
       (uVar3 = 0xffffffff >> (-(param_2 + param_3) & 0x1f),
       iVar2 = clear_bits_ll(param_1,uVar1 & uVar3,0xffffffff,uVar3,param_4), iVar2 == 0)) {
      return 0;
    }
  }
  else {
    uVar5 = uVar4;
    iVar7 = param_1;
    while( true ) {
      param_1 = iVar7 + 4;
      iVar2 = clear_bits_ll(iVar7,uVar1,iVar2,uVar3,param_4);
      uVar3 = uVar5 - 0x20;
      uVar1 = 0xffffffff;
      if (iVar2 != 0) break;
      uVar6 = uVar5;
      if (uVar3 == (uVar4 | 0xffffffe0)) goto LAB_c05402f0;
      iVar2 = extraout_r2;
      uVar5 = uVar3;
      iVar7 = param_1;
    }
  }
  return uVar6;
}
