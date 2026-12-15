// 功能：填充邻居表信息消息：写入 ndtmsg（family、名称、阈值/GC/队列参数等）并追加 NDTA_NAME、NDTA_PARMS 等嵌套属性。
// 名称：neightbl_fill_info.constprop.0
// 地址：0xc0631a94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
neightbl_fill_info_constprop_0
          (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  char *__s;
  bool bVar9;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  if ((*(int *)(param_1 + 0x58) == 0) &&
     (0x13 < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c))) {
    uStack_84 = 2;
    uStack_88 = 4;
    piVar2 = (int *)__nlmsg_put(param_1,param_3,param_4,0x40);
    if (piVar2 != (int *)0x0) {
      *(int *)(((uint)&uStack_88 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_88 & 0xffffe000) + 4) + 0x200;
      uVar8 = *param_2;
      *(undefined1 *)((int)piVar2 + 0x11) = 0;
      *(undefined2 *)((int)piVar2 + 0x12) = 0;
      *(char *)(piVar2 + 4) = (char)uVar8;
      __s = (char *)param_2[10];
      sVar3 = strlen(__s);
      iVar4 = nla_put(param_1,1,sVar3 + 1,__s);
      if (iVar4 == 0) {
        uStack_80 = jiffies_to_msecs(param_2[0x27]);
        uStack_88 = 9;
        iStack_7c = iVar4;
        iVar4 = nla_put_64bit(param_1,8,8,&uStack_80);
        if (iVar4 == 0) {
          uStack_80 = param_2[0x28];
          iVar4 = nla_put(param_1,2,4,&uStack_80);
          if (iVar4 == 0) {
            uStack_80 = param_2[0x29];
            iVar4 = nla_put(param_1,3,4,&uStack_80);
            if (iVar4 == 0) {
              uStack_80 = param_2[0x2a];
              uVar5 = nla_put(param_1,4,4,&uStack_80);
              if (uVar5 == 0) {
                iVar4 = param_2[0x42];
                iStack_7c = param_2[0x41];
                uStack_80 = CONCAT22((short)param_2[1],(short)param_2[2]);
                uStack_78 = uVar5;
                uStack_74 = uVar5;
                uStack_70 = uVar5;
                uStack_6c = uVar5;
                uStack_68 = uVar5;
                uStack_64 = uVar5;
                uStack_78 = jiffies_to_msecs(-30000 - param_2[0x2b]);
                uStack_74 = jiffies_to_msecs(-30000 - iVar4);
                uStack_64 = param_2[0x40];
                *(int *)(((uint)&uStack_88 & 0xffffe000) + 4) =
                     *(int *)(((uint)&uStack_88 & 0xffffe000) + 4) + 0x200;
                uStack_70 = *(uint *)(param_2[0x44] + 8);
                uStack_6c = (1 << (*(uint *)(param_2[0x44] + 4) & 0xff)) + -1;
                __local_bh_enable_ip(0xc0631b76,0x200);
                iVar4 = nla_put(param_1,5,0x20,&uStack_80);
                if (iVar4 == 0) {
                  __memzero(&uStack_80,0x58);
                  puVar6 = (uint *)param_2[0x43];
                  bVar9 = CARRY4(uStack_80,*puVar6);
                  uStack_80 = uStack_80 + *puVar6;
                  iStack_7c = iStack_7c + (uint)bVar9;
                  bVar9 = CARRY4(uStack_78,puVar6[1]);
                  uStack_78 = uStack_78 + puVar6[1];
                  uStack_74 = uStack_74 + bVar9;
                  bVar9 = CARRY4(uStack_70,puVar6[2]);
                  uStack_70 = uStack_70 + puVar6[2];
                  uStack_6c = uStack_6c + bVar9;
                  bVar9 = CARRY4(uStack_68,puVar6[3]);
                  uStack_68 = uStack_68 + puVar6[3];
                  uStack_64 = uStack_64 + bVar9;
                  bVar9 = CARRY4(uStack_60,puVar6[4]);
                  uStack_60 = uStack_60 + puVar6[4];
                  iStack_5c = iStack_5c + (uint)bVar9;
                  bVar9 = CARRY4(uStack_58,puVar6[5]);
                  uStack_58 = uStack_58 + puVar6[5];
                  iStack_54 = iStack_54 + (uint)bVar9;
                  bVar9 = CARRY4(uStack_50,puVar6[6]);
                  uStack_50 = uStack_50 + puVar6[6];
                  iStack_4c = iStack_4c + (uint)bVar9;
                  bVar9 = CARRY4(uStack_48,puVar6[7]);
                  uStack_48 = uStack_48 + puVar6[7];
                  iStack_44 = iStack_44 + (uint)bVar9;
                  bVar9 = CARRY4(uStack_40,puVar6[8]);
                  uStack_40 = uStack_40 + puVar6[8];
                  iStack_3c = iStack_3c + (uint)bVar9;
                  bVar9 = CARRY4(uStack_38,puVar6[9]);
                  uStack_38 = uStack_38 + puVar6[9];
                  iStack_34 = iStack_34 + (uint)bVar9;
                  uStack_88 = 9;
                  bVar9 = CARRY4(uStack_30,puVar6[0xb]);
                  uStack_30 = uStack_30 + puVar6[0xb];
                  iStack_2c = iStack_2c + (uint)bVar9;
                  iVar4 = nla_put_64bit(param_1,7,0x58,&uStack_80);
                  if (iVar4 == 0) {
                    if (param_2[0xb] != 0) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(2,0xc0631da6);
                      (*pcVar1)();
                    }
                    iVar4 = neightbl_fill_parms(param_1,param_2 + 0xb);
                    if (-1 < iVar4) {
                      __local_bh_enable_ip(0xc0631d72,0x200);
                      *piVar2 = *(int *)(param_1 + 0x9c) - (int)piVar2;
                      return 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
      __local_bh_enable_ip(0xc0631bf8,0x200);
      piVar7 = *(int **)(param_1 + 0xa8);
      if (piVar2 < piVar7) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar7 = *(int **)(param_1 + 0xa8);
      }
      skb_trim(param_1,(int)piVar2 - (int)piVar7);
    }
  }
  return 0xffffffa6;
}
