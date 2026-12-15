// 功能：从用户空间复制布尔字符串（不足一页时补零）并调用 kstrtobool 解析，复制失败返回 -EFAULT。
// 名称：kstrtobool_from_user
// 地址：0xc053e0d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kstrtobool_from_user(uint param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  if (2 < param_2) {
    param_2 = 3;
  }
  uVar2 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
  if (!CARRY4(param_1,param_2) && param_1 + param_2 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    uVar2 = arm_copy_from_user(auStack_14,param_1,param_2);
  }
  else {
    uVar2 = param_2;
  }
  if (uVar2 == 0) {
    auStack_14[param_2] = 0;
    uVar1 = kstrtobool(auStack_14,param_3);
  }
  else {
    __memzero(auStack_14 + (param_2 - uVar2),uVar2);
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
