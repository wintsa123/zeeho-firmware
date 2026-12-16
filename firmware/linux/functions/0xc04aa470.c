// 功能：从内核缓冲区按 64 位文件偏移向用户空间读取：校验偏移非负且不超出缓冲区长度；按 min(count, 剩余) 限制长度，access_ok 校验用户地址后用 arm_copy_to_user 拷贝，更新 *param_3 偏移并返回实际拷贝字节数；偏移非法返回 -EINVAL，拷贝失败返回 -EFAULT。
// 名称：simple_read_from_buffer
// 地址：0xc04aa470
// 组件：Linux
// 反编译器：Ghidra 12.2

uint simple_read_from_buffer(uint param_1,uint param_2,uint *param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack_20;

  uVar4 = *param_3;
  uVar5 = param_3[1];
  if ((int)uVar5 < 0) {
    uVar4 = 0xffffffea;
  }
  else {
    if (param_2 != 0 && (int)uVar5 < (int)(uint)(uVar4 < param_5)) {
      if ((int)(-(uint)(param_5 < uVar4) - uVar5) < (int)(uint)(param_5 - uVar4 < param_2)) {
        param_2 = param_5 - uVar4;
      }
      uVar1 = *(uint *)(((uint)&iStack_20 & 0xffffe000) + 8);
      uVar2 = param_1 + param_2;
      uVar3 = uVar2;
      if (!CARRY4(param_1,param_2)) {
        uVar3 = (uVar2 - uVar1) - 1;
      }
      if (!CARRY4(param_1,param_2) && uVar2 <= uVar1) {
        uVar1 = 0;
      }
      if ((uVar1 == 0) &&
         (iStack_20 = param_4, uVar3 = arm_copy_to_user(param_1,param_4 + uVar4,param_2,uVar3),
         param_2 != uVar3)) {
        param_2 = param_2 - uVar3;
        *param_3 = uVar4 + param_2;
        param_3[1] = uVar5 + CARRY4(uVar4,param_2);
        return param_2;
      }
      return 0xfffffff2;
    }
    uVar4 = 0;
  }
  return uVar4;
}
