// 功能：填充邻居参数 netlink 属性：把 GC 间隔、未解析队列长度、各种重传/延迟/探测超时按单位换算后写入 NDA_* 属性，并填写 ndtmsg 的 family。
// 名称：neightbl_fill_parms
// 地址：0xc062f6cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neightbl_fill_parms(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  uint uStack_28;
  int iStack_24;

  psVar4 = *(short **)(param_1 + 0x9c);
  uVar1 = nla_put(param_1,6,0);
  uVar1 = uVar1 >> 0x1f;
  if (psVar4 == (short *)0x0) {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    return 0xffffff97;
  }
  if (*param_2 != 0) {
    uStack_28 = *(uint *)(*param_2 + 0xc0);
    iVar2 = nla_put(param_1,1,4,&uStack_28);
    if (iVar2 != 0) goto LAB_c062f8f6;
  }
  uStack_28 = param_2[8];
  iVar2 = nla_put(param_1,2,4,&uStack_28);
  if (iVar2 == 0) {
    uStack_28 = param_2[0x14];
    iVar2 = nla_put(param_1,0x10,4,&uStack_28);
    if (iVar2 == 0) {
      uStack_28 = (uint)param_2[0x14] / 0x76a;
      iVar2 = nla_put(param_1,8,4,&uStack_28);
      if (iVar2 == 0) {
        uStack_28 = param_2[0x15];
        iVar2 = nla_put(param_1,0xe,4,&uStack_28);
        if (iVar2 == 0) {
          uStack_28 = param_2[0xe];
          iVar2 = nla_put(param_1,9,4,&uStack_28);
          if (iVar2 == 0) {
            uStack_28 = param_2[0xd];
            iVar2 = nla_put(param_1,10,4,&uStack_28);
            if (iVar2 == 0) {
              uStack_28 = param_2[0xc];
              iVar2 = nla_put(param_1,0xb,4,&uStack_28);
              if (iVar2 == 0) {
                uStack_28 = param_2[0xf];
                iVar2 = nla_put(param_1,0x11,4,&uStack_28);
                if (iVar2 == 0) {
                  uStack_28 = jiffies_to_msecs(param_2[0xb]);
                  iStack_24 = iVar2;
                  iVar2 = nla_put_64bit(param_1,3,8,&uStack_28,0x12);
                  if (iVar2 == 0) {
                    uStack_28 = jiffies_to_msecs(param_2[0x11]);
                    iStack_24 = iVar2;
                    iVar2 = nla_put_64bit(param_1,4,8,&uStack_28,0x12);
                    if (iVar2 == 0) {
                      uStack_28 = jiffies_to_msecs(param_2[0x13]);
                      iStack_24 = 0;
                      iVar2 = nla_put_64bit(param_1,6,8,&uStack_28,0x12);
                      if (iVar2 == 0) {
                        uStack_28 = jiffies_to_msecs(param_2[0x12]);
                        iStack_24 = iVar2;
                        iVar2 = nla_put_64bit(param_1,7,8,&uStack_28,0x12);
                        if (iVar2 == 0) {
                          uStack_28 = jiffies_to_msecs(param_2[0x10]);
                          iStack_24 = iVar2;
                          iVar2 = nla_put_64bit(param_1,5,8,&uStack_28,0x12);
                          if (iVar2 == 0) {
                            uStack_28 = jiffies_to_msecs(param_2[0x16]);
                            iStack_24 = iVar2;
                            iVar2 = nla_put_64bit(param_1,0xc,8,&uStack_28,0x12);
                            if (iVar2 == 0) {
                              uStack_28 = jiffies_to_msecs(param_2[0x17]);
                              iStack_24 = iVar2;
                              iVar2 = nla_put_64bit(param_1,0xd,8,&uStack_28,0x12);
                              if (iVar2 == 0) {
                                uStack_28 = jiffies_to_msecs(param_2[0x18]);
                                iStack_24 = iVar2;
                                iVar2 = nla_put_64bit(param_1,0xf,8,&uStack_28,0x12);
                                if (iVar2 == 0) {
                                  *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
                                  return *(undefined4 *)(param_1 + 0x54);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_c062f8f6:
  psVar3 = *(short **)(param_1 + 0xa8);
  if (psVar4 < psVar3) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    psVar3 = *(short **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)psVar4 - (int)psVar3);
  return 0xffffffa6;
}
