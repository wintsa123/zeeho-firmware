// 功能：把用户 sockaddr 复制到内核：限制长度 128，copy_from_user 失败时清零剩余部分并返回 -EFAULT。
// 名称：move_addr_to_kernel
// 地址：0xc06170e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 move_addr_to_kernel(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_10;

  if (0x80 < param_2) {
    return 0xffffffea;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(((uint)&uStack_10 & 0xffffe000) + 8);
  if (!CARRY4(param_1,param_2) && param_1 + param_2 <= uVar2) {
    uVar2 = 0;
  }
  uVar1 = param_2;
  uStack_10 = param_4;
  if (uVar2 == 0) {
    uVar1 = arm_copy_from_user(param_3,param_1,param_2);
    param_3 = param_3 + (param_2 - uVar1);
    if (uVar1 == 0) {
      return 0;
    }
  }
  __memzero(param_3,uVar1);
  return 0xfffffff2;
}
