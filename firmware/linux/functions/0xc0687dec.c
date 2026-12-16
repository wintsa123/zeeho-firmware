// 功能：填充未包装sock的diag消息：公共字段后转调inet_sk_diag_fill填充inet字段。
// 名称：sk_diag_fill
// 地址：0xc0687dec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sk_diag_fill(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined2 param_7,int param_8,char param_9)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_1c;

  if (*(char *)(param_1 + 0x12) == '\x06') {
    if (((*(int *)(param_2 + 0x58) == 0) &&
        (0x57 < *(int *)(param_2 + 0xa0) - *(int *)(param_2 + 0x9c))) &&
       (piVar4 = (int *)__nlmsg_put(param_2,param_5,param_6,*(undefined2 *)(param_8 + 4),0x48,
                                    param_7), piVar4 != (int *)0x0)) {
      if (*(char *)(param_1 + 0x12) != '\x06') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0687f3e);
        (*pcVar1)();
      }
      uVar6 = *(int *)(param_1 + 0x84) + 30000;
      inet_diag_msg_common_fill(piVar4 + 4,param_1);
      *(undefined1 *)((int)piVar4 + 0x13) = 0;
      uVar2 = *(undefined1 *)(param_1 + 0x74);
      *(undefined1 *)((int)piVar4 + 0x12) = 3;
      *(undefined1 *)((int)piVar4 + 0x11) = uVar2;
      iVar5 = jiffies_to_msecs(uVar6 & ~((int)uVar6 >> 0x1f));
      piVar4[0x12] = 0;
      piVar4[0x13] = 0;
      piVar4[0x14] = 0;
      piVar4[0x15] = 0;
      piVar4[0x11] = iVar5;
      *piVar4 = *(int *)(param_2 + 0x9c) - (int)piVar4;
      return 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x12) != '\f') {
      uVar3 = inet_sk_diag_fill(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                param_8,param_9);
      return uVar3;
    }
    if (((*(int *)(param_2 + 0x58) == 0) &&
        (0x57 < *(int *)(param_2 + 0xa0) - *(int *)(param_2 + 0x9c))) &&
       (piVar4 = (int *)__nlmsg_put(param_2,param_5,param_6,*(undefined2 *)(param_8 + 4),0x48,
                                    param_7), piVar4 != (int *)0x0)) {
      inet_diag_msg_common_fill(piVar4 + 4,param_1);
      *(undefined1 *)((int)piVar4 + 0x11) = 3;
      *(undefined1 *)((int)piVar4 + 0x12) = 1;
      *(undefined1 *)((int)piVar4 + 0x13) = *(undefined1 *)(param_1 + 0x76);
      iVar5 = 0;
      if (-1 < *(int *)(param_1 + 0x84) + 30000) {
        iVar5 = jiffies_to_msecs();
      }
      piVar4[0x11] = iVar5;
      piVar4[0x12] = 0;
      piVar4[0x13] = 0;
      piVar4[0x14] = 0;
      piVar4[0x15] = 0;
      if (param_9 != '\0') {
        uStack_1c = *(undefined4 *)(param_1 + 0xac);
        iVar5 = nla_put(param_2,0xf,4,&uStack_1c);
        if (iVar5 != 0) {
          return 0xffffffa6;
        }
      }
      *piVar4 = *(int *)(param_2 + 0x9c) - (int)piVar4;
      return 0;
    }
  }
  return 0xffffffa6;
}
