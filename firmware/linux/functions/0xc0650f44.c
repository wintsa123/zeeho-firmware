// 功能：处理接收报文的路由入站决策：区分本机投递、转发、组播与广播，校验源地址合法性并处理异常路由缓存，最终为 skb 指定输入/输出目的项。
// 名称：ip_route_input_noref
// 地址：0xc0650f44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06510dc) */
/* WARNING: Removing unreachable block (ram,0xc0651504) */
/* WARNING: Removing unreachable block (ram,0xc06510f4) */
/* WARNING: Removing unreachable block (ram,0xc0651310) */
/* WARNING: Removing unreachable block (ram,0xc06510fa) */
/* WARNING: Removing unreachable block (ram,0xc06510fc) */
/* WARNING: Removing unreachable block (ram,0xc0651106) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ip_route_input_noref(int param_1,uint param_2,uint param_3,byte param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puStack_84;
  int iStack_74;
  int iStack_70;
  undefined1 auStack_6c [2];
  char cStack_6a;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  byte bStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_49;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;

  param_4 = param_4 & 0x1c;
  if ((param_2 & 0xf0) == 0xe0) {
    if ((*(int *)(param_5 + 0x1bc) == 0) || (iVar1 = ip_check_mc_rcu(), iVar1 == 0)) {
      return -0x16;
    }
    iVar1 = *(int *)(param_5 + 0x1bc);
    uStack_58 = 0;
    if (iVar1 == 0) {
      return -0x16;
    }
    if (param_3 == 0xffffffff || (param_3 & 0xf0) == 0xe0) {
      return -0x16;
    }
    if (*(short *)(param_1 + 0x94) != 8) {
      return -0x16;
    }
    if ((param_3 & 0xff) == 0x7f) {
      if ((iRam00000068 == 0) && (*(int *)(iVar1 + 0xcc) == 0)) {
        return -0x16;
      }
    }
    else if ((param_3 & 0xff) == 0) {
      if ((param_2 & 0xffffff) != 0xe0) {
        return -0x16;
      }
      goto LAB_c0650fc2;
    }
    iVar2 = fib_validate_source(param_1,param_3,0,param_4,0,param_5,iVar1,&uStack_58);
    if (iVar2 < 0) {
      return iVar2;
    }
LAB_c0650fc2:
    iVar1 = rt_dst_alloc(DAT_c082e38c,0xa0000000,5,*(int *)(iVar1 + 0xa4) != 0,0,0);
    if (iVar1 == 0) {
      return -0x69;
    }
    *(undefined4 *)(iVar1 + 0x2c) = 0xc0650319;
    DAT_c082fefc = DAT_c082fefc + 1;
    *(undefined1 *)(iVar1 + 0x5e) = 1;
    *(int *)(param_1 + 0x48) = iVar1;
    return 0;
  }
  puVar7 = *(undefined4 **)(param_5 + 0x1bc);
  iStack_74 = 0;
  if (puVar7 == (undefined4 *)0x0) {
    return -0x16;
  }
  uVar4 = *(uint *)(param_1 + 0x48);
  uVar6 = uVar4 & 0xfffffffe;
  if (uVar6 == 0) {
    uStack_40 = 0;
    uStack_3c = 0;
    if (uVar4 != 0) goto LAB_c0651050;
  }
  else {
    if ((int)((uint)*(ushort *)(uVar6 + 0x30) << 0x16) < 0) {
      puVar3 = (undefined4 *)(uVar6 + 0x58);
LAB_c065103c:
      if ((puVar3 != (undefined4 *)0x0) && (-1 < (int)((uint)*(byte *)((int)puVar3 + 0x41) << 0x1f))
         ) {
        uStack_40 = *puVar3;
        uStack_3c = puVar3[1];
        goto LAB_c0651050;
      }
    }
    else if (*(int *)(uVar6 + 0x4c) != 0) {
      puVar3 = (undefined4 *)(*(int *)(uVar6 + 0x4c) + 0x16);
      goto LAB_c065103c;
    }
    uStack_40 = 0;
    uStack_3c = 0;
LAB_c0651050:
    if (-1 < (int)(uVar4 << 0x1f)) {
      dst_release(uVar6);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (param_3 == 0xffffffff || (param_3 & 0xf0) == 0xe0) {
LAB_c0651166:
    iVar2 = -0x16;
LAB_c065116a:
    DAT_c082ff0c = DAT_c082ff0c + 1;
    return iVar2;
  }
  iVar1 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  if (param_2 == 0xffffffff) {
    if (*(short *)(param_1 + 0x94) != 8) {
      return -0x16;
    }
    if ((param_3 & 0xff) == 0) goto LAB_c065118a;
LAB_c065127c:
    iVar2 = fib_validate_source(param_1,param_3,0,param_4,0,param_5,puVar7,&iStack_74);
    if (iVar2 < 0) goto LAB_c065116a;
    uVar4 = 0x10000000;
    DAT_c082ff04 = DAT_c082ff04 + 1;
    cStack_6a = '\x03';
LAB_c06512be:
    sVar5 = (short)iVar2;
    if ((iStack_64 != 0) && (iStack_74 == 0)) {
      uVar6 = *(uint *)(iStack_64 + 0x70);
      if ((uVar6 == 0) || (*(short *)(uVar6 + 0x36) != -1)) {
        uVar4 = uVar4 | 0x80000000;
        iVar1 = 1;
      }
      else {
        if (*(int *)(uVar6 + 0x54) == DAT_c082e578) {
          *(uint *)(param_1 + 0x48) = uVar6 | 1;
          return 0;
        }
        uVar4 = uVar4 | 0x80000000;
        iVar1 = 1;
      }
      goto LAB_c06511b6;
    }
  }
  else {
    if (param_2 != 0 || param_3 != 0) {
      if ((param_3 & 0xff) == 0) goto LAB_c0651166;
      if ((param_2 & 0xff) == 0) goto LAB_c065134c;
      if ((param_2 & 0xff) == 0x7f) {
        if ((iRam00000068 == 0) && (puVar7[0x33] == 0)) goto LAB_c065134c;
      }
      else if (((param_3 & 0xff) == 0x7f) && ((iRam00000068 == 0 && (puVar7[0x33] == 0))))
      goto LAB_c0651166;
      uStack_50 = *(undefined4 *)(param_1 + 0x88);
      uStack_54 = *(undefined4 *)(param_5 + 0xc0);
      uStack_58 = 0;
      uStack_4b = 0;
      uStack_49 = 0;
      bStack_4c = param_4;
      uStack_38 = param_3;
      uStack_34 = param_2;
      if (DAT_c082e408 == '\0') {
        uStack_49 = 0;
        uStack_4b = 0;
        uStack_58 = 0;
        iVar2 = -0x65;
        uStack_68 = 0;
LAB_c0651112:
        sVar5 = (short)iVar2;
        if (puVar7[0x1a] == 0) goto LAB_c0651118;
      }
      else {
        iVar2 = __fib_lookup(&DAT_c082e2c8,&uStack_58,auStack_6c,1);
        if (iVar2 != 0) goto LAB_c0651112;
        puStack_84 = auStack_6c;
        if (cStack_6a == '\x03') {
          if (*(short *)(param_1 + 0x94) != 8) {
            return -0x16;
          }
          goto LAB_c065127c;
        }
        if (cStack_6a == '\x02') {
          iVar2 = fib_validate_source(param_1,param_3,param_2,param_4,0,param_5,puVar7,&iStack_74);
          if (iVar2 < 0) goto LAB_c065116a;
          uVar4 = 0;
          goto LAB_c06512be;
        }
        if (puVar7[0x1a] != 0) {
          if (cStack_6a != '\x01') {
LAB_c065134c:
            DAT_c082ff08 = DAT_c082ff08 + 1;
            return -0x16;
          }
          iStack_70 = 0;
          puVar3 = *(undefined4 **)(*(int *)(iStack_64 + 0x44) + 0x1bc);
          if (puVar3 == (undefined4 *)0x0) {
            iVar1 = net_ratelimit();
            if (iVar1 == 0) {
              return -0x16;
            }
            printk(&DAT_c07866ec);
            return -0x16;
          }
          iVar2 = fib_validate_source(param_1,param_3,param_2,param_4,
                                      *(undefined4 *)(iStack_64 + 0x5c),*puVar7,puVar7,&iStack_70);
          if (iVar2 < 0) goto LAB_c065116a;
          if ((iStack_64 != 0) && (iStack_70 == 0)) {
            iVar1 = 1;
          }
          if ((iVar2 == 0 || puVar7 != puVar3) || ((_DAT_00000018 == 0 && (puVar3[0x1f] == 0)))) {
            sVar5 = *(short *)(param_1 + 0x94);
LAB_c065151c:
            if (sVar5 != 8 && puVar7 == puVar3) goto LAB_c0651410;
          }
          else {
            if (*(short *)(param_1 + 0x94) == 8) {
              sVar5 = 8;
              if ((iRam0000001c == 0) && (puVar3[0x20] == 0)) {
                iVar2 = inet_addr_onlink(puVar3,param_3,*(undefined4 *)(iStack_64 + 0x60));
                sVar5 = *(short *)(param_1 + 0x94);
                if (iVar2 == 0) goto LAB_c065151c;
              }
              *(ushort *)(param_1 + 0x2c) = *(ushort *)(param_1 + 0x2c) | 0x20;
              goto LAB_c065151c;
            }
LAB_c0651410:
            if (puVar7[0x32] == 0) {
              return -0x16;
            }
          }
          iVar2 = find_exception(iStack_64 + 0x44,param_2);
          if (iVar1 == 0) goto LAB_c0651456;
          if (iVar2 == 0) {
LAB_c0651560:
            uVar4 = *(uint *)(iStack_64 + 0x70);
            if (uVar4 == 0) {
              iVar2 = 0;
              goto LAB_c0651456;
            }
            iVar2 = 0;
          }
          else {
            uVar4 = *(uint *)(iVar2 + 0x1c);
            if (uVar4 == 0) goto LAB_c0651456;
            if ((*(int *)(uVar4 + 0x18) != 0) && (*(int *)(uVar4 + 0x18) + 30000 < 0)) {
              ip_del_fnhe(iStack_64 + 0x44,param_2);
              goto LAB_c0651560;
            }
          }
          if ((*(short *)(uVar4 + 0x36) == -1) && (*(int *)(uVar4 + 0x54) == DAT_c082e578)) {
            *(uint *)(param_1 + 0x48) = uVar4 | 1;
            return 0;
          }
LAB_c0651456:
          iVar1 = rt_dst_alloc(*puVar3,0,cStack_6a,puVar7[0x29] != 0,puVar3[0x28] != 0,iVar1);
          if (iVar1 == 0) {
            return -0x69;
          }
          *(undefined1 *)(iVar1 + 0x5e) = 1;
          if (iStack_60 != 0) {
            *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iStack_60 + 8);
          }
          DAT_c082fef8 = DAT_c082fef8 + 1;
          *(undefined4 *)(iVar1 + 0x28) = 0xc0654199;
          rt_set_nexthop_constprop_0(iVar1,param_2,puStack_84,iVar2,iStack_64);
          *(int *)(param_1 + 0x48) = iVar1;
          return 0;
        }
LAB_c0651118:
        sVar5 = -0x71;
      }
      cStack_6a = '\a';
      DAT_c082ff00 = DAT_c082ff00 + 1;
      uVar4 = 0x80000000;
      iStack_64 = 0;
      iStack_60 = 0;
      goto LAB_c06511b6;
    }
    if (*(short *)(param_1 + 0x94) != 8) {
      return -0x16;
    }
LAB_c065118a:
    cStack_6a = '\x03';
    sVar5 = -0x16;
    uVar4 = 0x10000000;
    DAT_c082ff04 = DAT_c082ff04 + 1;
  }
  uVar4 = uVar4 | 0x80000000;
LAB_c06511b6:
  iVar2 = rt_dst_alloc(DAT_c082e38c,uVar4,cStack_6a,puVar7[0x29] != 0,0,iVar1);
  if (iVar2 == 0) {
    return -0x69;
  }
  *(undefined4 *)(iVar2 + 0x2c) = 0xc0650319;
  *(undefined1 *)(iVar2 + 0x5e) = 1;
  if (iStack_60 != 0) {
    *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(iStack_60 + 8);
  }
  DAT_c082fef8 = DAT_c082fef8 + 1;
  if (cStack_6a == '\a') {
    *(short *)(iVar2 + 0x34) = -sVar5;
    *(uint *)(iVar2 + 0x58) = *(uint *)(iVar2 + 0x58) & 0x7fffffff;
    *(undefined4 *)(iVar2 + 0x28) = 0xc0650335;
  }
  if ((iVar1 != 0) && (iVar1 = rt_cache_route(iStack_64 + 0x44,iVar2), iVar1 == 0)) {
    *(ushort *)(iVar2 + 0x30) = *(ushort *)(iVar2 + 0x30) | 0x10;
    rt_add_uncached_list(iVar2);
  }
  *(int *)(param_1 + 0x48) = iVar2;
  return 0;
}
