// 功能：把剩余超时回写用户：读取当前时间与 end_time 计算剩余 jiffies，转换为 timespec 并通过 arm_copy_to_user 写入用户结构（兼容 32 位 timeval/timespec 及 64 位布局），处理 set 标志与 EFAULT。
// 名称：poll_select_copy_remaining
// 地址：0xc049e76c
// 组件：Linux
// 反编译器：Ghidra 12.2

int poll_select_copy_remaining(uint *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  if (param_2 == 0) {
    return param_4;
  }
  if (-1 < *(int *)(*(int *)(((uint)&iStack_58 & 0xffffe000) + 0xc) + 0x1ac) << 5) {
    if ((param_1[1] == 0 && *param_1 == 0) && (param_1[2] == 0)) {
      return param_4;
    }
    ktime_get_ts64(&uStack_50);
    iStack_58 = param_1[2] - iStack_48;
    iStack_54 = iStack_58 >> 0x1f;
    set_normalized_timespec64
              (&uStack_40,iStack_4c,*param_1 - uStack_50,
               (param_1[1] - iStack_4c) - (uint)(*param_1 < uStack_50));
    uStack_50 = uStack_40;
    iStack_4c = iStack_3c;
    iStack_48 = iStack_38;
    uStack_44 = uStack_34;
    uStack_30 = uStack_40;
    iStack_2c = iStack_3c;
    iStack_28 = iStack_38;
    uStack_24 = uStack_34;
    if (iStack_3c < 0) {
      iStack_48 = 0;
      uStack_50 = 0;
      iStack_4c = 0;
    }
    uStack_40 = uStack_50;
    iStack_3c = iStack_48;
    if (param_3 == 0) {
      uVar4 = *(uint *)(((uint)&iStack_58 & 0xffffe000) + 8);
      if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 != 0) goto LAB_c049e83a;
      iVar1 = arm_copy_to_user(param_2,&uStack_40,8);
    }
    else {
      uVar2 = *(uint *)(((uint)&iStack_58 & 0xffffe000) + 8);
      iStack_2c = iStack_48 / 1000;
      uVar3 = param_2 + 8;
      uVar4 = uVar3;
      if (param_2 < 0xfffffff8) {
        uVar4 = (uVar3 - uVar2) - 1;
      }
      if (param_2 < 0xfffffff8 && uVar3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_c049e83a;
      uStack_30 = uStack_50;
      iVar1 = arm_copy_to_user(param_2,&uStack_30,8,uVar4);
    }
    if (iVar1 == 0) {
      return param_4;
    }
  }
LAB_c049e83a:
  if (param_4 == -0x202) {
    return -4;
  }
  return param_4;
}
