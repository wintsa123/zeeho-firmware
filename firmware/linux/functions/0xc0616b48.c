// 功能：把内核 sockaddr 复制到用户空间：长度上限 128，读取用户传入长度，截断为实际地址长度，copy_to_user 并用 put_user 回写长度。
// 名称：move_addr_to_user
// 地址：0xc0616b48
// 组件：Linux
// 反编译器：Ghidra 12.2

int move_addr_to_user(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  undefined4 uStack_18;

  if (0x80 < param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0616bb6);
    (*pcVar1)();
  }
  uStack_18 = param_4;
  iVar2 = __get_user_4(param_4,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar3 = extraout_r2;
  if ((int)param_2 <= (int)extraout_r2) {
    uVar3 = param_2;
  }
  if ((int)uVar3 < 0) {
    return -0x16;
  }
  if (uVar3 != 0) {
    uVar4 = *(uint *)((extraout_r3 & (uint)&uStack_18) + 8);
    if (!CARRY4(param_3,uVar3) && param_3 + uVar3 <= uVar4) {
      uVar4 = 0;
    }
    if ((uVar4 != 0) || (iVar2 = arm_copy_to_user(param_3,param_1), iVar2 != 0)) {
      return -0xe;
    }
  }
  iVar2 = __put_user_4(param_4,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1,param_2);
  return iVar2;
}
