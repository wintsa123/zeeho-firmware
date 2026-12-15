// 功能：系统调用 recvmmsg：解析可选超时，查 socket 后循环接收最多 vlen 条消息，支持 MSG_WAITFORONE 与相对超时递减，逐条回写长度并返回接收条数或错误。
// 名称：__sys_recvmmsg
// 地址：0xc0617c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __sys_recvmmsg(undefined4 param_1,int param_2,uint param_3,uint param_4,int *param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uStack_a0;
  int iStack_9c;
  uint uStack_94;
  int iStack_90;
  uint uStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_80;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  int aiStack_68 [2];
  int iStack_60;
  undefined1 auStack_58 [40];
  int iStack_30;

  if (param_5 != (int *)0x0) {
    uStack_a0 = param_5[1];
    iVar3 = poll_select_set_timeout(&uStack_88,param_2,*param_5,*param_5 >> 0x1f);
    if (iVar3 != 0) {
      return 0xffffffea;
    }
  }
  iVar3 = sockfd_lookup_light(param_1,&uStack_8c,&iStack_90);
  if (iVar3 == 0) {
    return uStack_8c;
  }
  if (*(int *)(*(int *)(iVar3 + 0x14) + 300) == 0) {
    uStack_8c = 0;
  }
  else {
    piVar4 = (int *)(*(int *)(iVar3 + 0x14) + 300);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = 0;
    uStack_8c = -iVar6;
    uVar2 = uStack_8c;
    if (iVar6 != 0) goto joined_r0xc0617da8;
  }
  uVar2 = 0;
  if (param_3 == 0) {
joined_r0xc0617da8:
    if (iStack_90 == 0) {
      return uVar2;
    }
    fput(*(undefined4 *)(iVar3 + 0x10));
    return uVar2;
  }
  uStack_94 = (uint)&uStack_a0 & 0xffffe000;
  uVar5 = 0;
LAB_c0617d5e:
  uStack_a0 = uVar5;
  uStack_8c = ___sys_recvmsg(iVar3,param_2,auStack_58,param_4 & 0xfffeffff);
  if ((int)uStack_8c < 0) goto LAB_c0617d7a;
  uStack_8c = __put_user_4(param_2 + 0x1c,*(int *)(uStack_94 + 8) + -1);
  param_2 = param_2 + 0x20;
  if (uStack_8c != 0) goto LAB_c0617d7a;
  uVar5 = uVar5 + 1;
  if ((param_4 & 0x10000) != 0) {
    param_4 = param_4 | 0x40;
  }
  if (param_5 != (int *)0x0) {
    ktime_get_ts64(&uStack_78);
    uStack_a0 = iStack_80 - iStack_70;
    iStack_9c = (int)uStack_a0 >> 0x1f;
    set_normalized_timespec64
              (aiStack_68,iStack_74,uStack_88 - uStack_78,
               (iStack_84 - iStack_74) - (uint)(uStack_88 < uStack_78));
    *param_5 = aiStack_68[0];
    param_5[1] = iStack_60;
    if (aiStack_68[0] < 0) {
      *param_5 = 0;
      param_5[1] = 0;
LAB_c0617d9e:
      uVar2 = uVar5;
      if (uStack_8c != 0) {
LAB_c0617d7a:
        uVar2 = uStack_8c;
        if ((uVar5 != 0) && (uVar2 = uVar5, uStack_8c != 0xfffffff5)) {
          *(uint *)(*(int *)(iVar3 + 0x14) + 300) = -uStack_8c;
        }
      }
      goto joined_r0xc0617da8;
    }
    if (aiStack_68[0] == 0 && iStack_60 == 0) goto LAB_c0617d9e;
  }
  if ((iStack_30 << 0x1f < 0) || (_cond_resched(), param_3 <= uVar5)) goto LAB_c0617d9e;
  goto LAB_c0617d5e;
}
