// 功能：从用户空间读取位图字符串并解析（带长度边界检查）
// 名称：bitmap_parse_user
// 地址：0xc0537868
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bitmap_parse_user(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 auStack_20 [3];

  uVar2 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
  if (!CARRY4(param_1,param_2) && param_1 + param_2 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    auStack_20[0] = param_4;
    uVar1 = __bitmap_parse(param_1,param_2,1,param_3);
  }
  else {
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
