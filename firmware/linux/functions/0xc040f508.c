// 功能：在用户栈构造信号帧：把 pt_regs 伪装的 sigcontext、sigset 和 VFP 上下文写回用户空间，并记录返回地址
// 名称：setup_sigframe
// 地址：0xc040f508
// 组件：Linux
// 反编译器：Ghidra 12.2

uint setup_sigframe(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_88 [4];
  undefined4 *puStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_6c = param_2[1];
  uStack_44 = param_2[0xb];
  iVar3 = *(int *)(((uint)auStack_88 & 0xffffe000) + 0xc);
  uStack_54 = param_2[7];
  uStack_50 = param_2[8];
  uStack_2c = *(undefined4 *)(iVar3 + 0x470);
  uStack_7c = *(undefined4 *)(iVar3 + 0x474);
  uStack_78 = *(undefined4 *)(iVar3 + 0x478);
  uStack_4c = param_2[9];
  uStack_48 = param_2[10];
  uStack_3c = param_2[0xd];
  uStack_74 = *param_3;
  uStack_40 = param_2[0xc];
  uStack_38 = param_2[0xe];
  uStack_70 = *param_2;
  uStack_68 = param_2[2];
  uStack_64 = param_2[3];
  uStack_60 = param_2[4];
  uStack_5c = param_2[5];
  uStack_58 = param_2[6];
  uStack_34 = param_2[0xf];
  uStack_30 = param_2[0x10];
  puStack_84 = param_3;
  uVar1 = arm_copy_to_user(param_1 + 0x14,&uStack_7c,0x54);
  uVar2 = arm_copy_to_user(param_1 + 0x68,puStack_84,8);
  uVar1 = uVar1 | uVar2;
  if (uVar1 == 0) {
    uVar1 = preserve_vfp_context(param_1 + 0xe8);
  }
  uVar2 = __put_user_4(param_1 + 0x208,*(int *)(((uint)auStack_88 & 0xffffe000) + 8) + -1,0);
  return uVar2 | uVar1;
}
