// 功能：向内核缓冲区写入用户数据(支持 64 位偏移)：校验偏移非负，根据缓冲区剩余容量限制写入长度；access_ok 校验后调用 arm_copy_from_user 拷贝，失败部分清零并返回 -EFAULT，否则更新 *param_3 偏移并返回已写入字节数。
// 名称：simple_write_to_buffer
// 地址：0xc04aa52c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint simple_write_to_buffer(int param_1,uint param_2,uint *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uStack_28;

  uVar3 = *param_3;
  uVar4 = param_3[1];
  if ((int)uVar4 < 0) {
    return 0xffffffea;
  }
  if (param_5 == 0 || (int)(uint)(uVar3 < param_2) <= (int)uVar4) {
    return 0;
  }
  uStack_28 = param_4;
  if ((int)(-(uint)(param_2 < uVar3) - uVar4) < (int)(uint)(param_2 - uVar3 < param_5)) {
    param_5 = param_2 - uVar3;
    uVar2 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    if (!CARRY4(param_4,param_5) && param_4 + param_5 <= uVar2) {
      uVar2 = 0;
    }
    uVar1 = param_5;
    if (uVar2 == 0) {
LAB_c04aa5a0:
      param_5 = arm_copy_from_user(param_1 + uVar3,param_4,uVar1);
    }
    if (param_5 == 0) goto LAB_c04aa5ac;
    iVar5 = param_1 + uVar3 + (uVar1 - param_5);
  }
  else {
    iVar5 = param_1 + uVar3;
    uVar2 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    if (!CARRY4(param_4,param_5) && param_4 + param_5 <= uVar2) {
      uVar2 = 0;
    }
    uVar1 = param_5;
    if (uVar2 == 0) goto LAB_c04aa5a0;
  }
  __memzero(iVar5,param_5);
LAB_c04aa5ac:
  if (uVar1 == param_5) {
    return 0xfffffff2;
  }
  uVar1 = uVar1 - param_5;
  *param_3 = uVar3 + uVar1;
  param_3[1] = uVar4 + CARRY4(uVar3,uVar1);
  return uVar1;
}
