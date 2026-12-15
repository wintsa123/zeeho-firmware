// 功能：处理退出任务的 robust futex 链表：从用户态读取链表头，逐节点校验并调用 handle_futex_death 清理，循环次数受限且可调度。
// 名称：exit_robust_list
// 地址：0xc04515e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_robust_list(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint extraout_r2;
  int extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint uVar4;
  uint uVar5;
  uint unaff_r9;
  uint uVar6;
  uint uVar7;
  uint extraout_r12;
  undefined1 auStack_38 [4];
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if (DAT_c08008c8 == 0) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x424);
  iVar1 = __get_user_4(uVar5,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1);
  if (((iVar1 == 0) &&
      (iVar1 = __get_user_4(uVar5 + 4,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1),
      iVar1 == 0)) &&
     (iVar1 = __get_user_4(uVar5 + 8,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1), iVar1 == 0
     )) {
    uStack_34 = extraout_r2_01 & 0xfffffffe;
    uStack_2c = extraout_r2_01;
    if (uVar5 != (extraout_r2 & 0xfffffffe)) {
      iVar1 = 0x800;
      uVar4 = 0;
      uVar6 = extraout_r2 & 1;
      uVar7 = extraout_r2 & 0xfffffffe;
      uStack_30 = uVar5;
      do {
        iVar2 = __get_user_4(uVar7,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1);
        if (iVar2 == 0) {
          uVar4 = extraout_r2_02 & 0xfffffffe;
          unaff_r9 = extraout_r2_02 & 1;
          iVar2 = 0;
          if (uStack_34 != extraout_r12) goto LAB_c0451696;
        }
        else {
          iVar2 = -0xe;
          if (uStack_34 == extraout_r12) {
            return;
          }
LAB_c0451696:
          if ((extraout_r12 + extraout_r2_00 & 3) != 0) {
            return;
          }
          iVar3 = handle_futex_death_part_0(extraout_r12 + extraout_r2_00,param_1,uVar6);
          if (iVar3 != 0 || iVar2 != 0) {
            return;
          }
        }
        iVar1 = iVar1 + -1;
      } while ((iVar1 != 0) &&
              (_cond_resched(), uVar6 = unaff_r9, uVar7 = uVar4, uStack_30 != uVar4));
    }
    if (uStack_34 != 0) {
      if ((uStack_34 + extraout_r2_00 & 3) == 0) {
        handle_futex_death_part_0(uStack_34 + extraout_r2_00,param_1,uStack_2c & 1);
        return;
      }
    }
  }
  return;
}
