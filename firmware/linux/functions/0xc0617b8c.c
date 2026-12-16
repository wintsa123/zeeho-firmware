// 功能：系统调用 sendmmsg：查 socket 后循环发送最多 1024 条消息，逐条更新用户 mmsghdr 的长度字段，非最后一条加 MSG_DONTWAIT，累计成功条数并 cond_resched。
// 名称：__sys_sendmmsg
// 地址：0xc0617b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __sys_sendmmsg(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  int iStack_e4;
  uint uStack_e0;
  undefined1 auStack_dc [16];
  int iStack_cc;
  undefined1 auStack_ac [128];
  undefined4 uStack_2c;

  iVar1 = sockfd_lookup_light(param_1,&uStack_e0,&iStack_e4);
  uVar3 = param_3;
  if (0x3ff < param_3) {
    uVar3 = 0x400;
  }
  if (iVar1 != 0) {
    uVar4 = param_4 | 0x40000;
    uStack_2c = 0xffffffff;
    uStack_e0 = 0;
    if (param_3 == 0) {
      if (iStack_e4 == 0) {
        return 0;
      }
      fput(*(undefined4 *)(iVar1 + 0x10));
    }
    else {
      uVar2 = 0;
      do {
        if (uVar3 - 1 == uVar2) {
          uVar4 = param_4;
        }
        puStack_f0 = auStack_ac;
        uStack_ec = 0x80;
        uStack_e0 = ___sys_sendmsg(iVar1,param_2,auStack_dc,uVar4);
        if ((int)uStack_e0 < 0) {
LAB_c0617c1a:
          if (iStack_e4 != 0) goto LAB_c0617c30;
          goto joined_r0xc0617c1e;
        }
        uStack_e0 = __put_user_4(param_2 + 0x1c,*(int *)(((uint)&puStack_f0 & 0xffffe000) + 8) + -1,
                                 uStack_e0);
        param_2 = param_2 + 0x20;
        if (uStack_e0 != 0) goto LAB_c0617c1a;
        uVar2 = uVar2 + 1;
      } while ((iStack_cc == 0) && (_cond_resched(), uVar2 < uVar3));
      if (iStack_e4 == 0) {
        return uVar2;
      }
LAB_c0617c30:
      fput(*(undefined4 *)(iVar1 + 0x10));
joined_r0xc0617c1e:
      if (uVar2 != 0) {
        return uVar2;
      }
    }
  }
  return uStack_e0;
}
