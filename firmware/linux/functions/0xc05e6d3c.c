// 功能：从用户空间拷贝 force-feedback 效果结构，失败时清零并回传错误。
// 名称：input_ff_effect_from_user
// 地址：0xc05e6d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_ff_effect_from_user(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_10;

  if (param_2 != 0x2c) {
    return 0xffffffea;
  }
  uVar2 = *(uint *)(((uint)&uStack_10 & 0xffffe000) + 8);
  if (param_1 < 0xffffffd4 && param_1 + 0x2c <= uVar2) {
    uVar2 = 0;
  }
  iVar1 = 0x2c;
  uStack_10 = param_4;
  if (uVar2 == 0) {
    iVar1 = arm_copy_from_user(param_3,param_1,0x2c);
    param_3 = param_3 + (0x2c - iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  __memzero(param_3,iVar1);
  return 0xfffffff2;
}
