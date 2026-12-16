// 功能：为 ICMP 差错报文查找路由：初始化 flowi4，查正向路由与 xfrm 策略，必要时反向解码原始报文会话并重查，处理源地址类型、输入反向路由，返回 dst 或负错误码。
// 名称：icmp_route_lookup.constprop.0
// 地址：0xc0676edc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint icmp_route_lookup_constprop_0
               (undefined4 *param_1,int param_2,int param_3,undefined4 param_4,byte param_5,
               undefined4 param_6,undefined1 param_7,undefined1 param_8,int param_9)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [36];
  undefined4 uStack_34;

  __memzero(param_1,0x30);
  if (*(char *)(param_9 + 0x35) == '\0') {
    uVar7 = *(undefined4 *)(param_3 + 0xc);
  }
  else {
    uVar7 = *(undefined4 *)(param_9 + 0x2c);
  }
  param_1[9] = uVar7;
  param_1[8] = param_4;
  param_1[2] = param_6;
  *(byte *)(param_1 + 3) = param_5 & 0x1e;
  *(undefined1 *)((int)param_1 + 0xe) = 1;
  *(undefined1 *)(param_1 + 10) = param_7;
  *param_1 = 0;
  *(undefined1 *)((int)param_1 + 0x29) = param_8;
  uVar2 = __ip_route_output_key_hash(&DAT_c082e2c8,param_1,0xffffffff);
  if (0xfffff000 < uVar2) {
    return uVar2;
  }
  uVar3 = xfrm_lookup(&DAT_c082e2c8,uVar2,param_1,0,0);
  if (uVar3 < 0xfffff001) {
    if (uVar2 != uVar3) {
      return uVar3;
    }
    uVar2 = __xfrm_decode_session(param_2,&uStack_88,2,1);
    if (uVar2 != 0) goto LAB_c0676f80;
  }
  else {
    if (uVar3 != 0xffffffff) {
      return uVar3;
    }
    uVar2 = __xfrm_decode_session(param_2,&uStack_88,2,1);
    uVar3 = 0;
    if (uVar2 != 0) {
      return uVar2;
    }
  }
  iVar4 = inet_addr_type_dev_table
                    (&DAT_c082e2c8,*(undefined4 *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0xc),
                     uStack_68);
  if (iVar4 == 2) {
    uVar8 = __ip_route_output_key_hash(&DAT_c082e2c8,&uStack_88,0xffffffff);
    uVar2 = uVar8;
    if (0xfffff000 < uVar8) goto joined_r0xc06770a6;
  }
  else {
    mmioset(auStack_58,0,0x30);
    uStack_34 = uStack_68;
    uVar2 = ip_route_output_flow(&DAT_c082e2c8,auStack_58,0);
    if (0xfffff000 < uVar2) goto LAB_c0676f80;
    uVar7 = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_2 + 0x48) = 0;
    uVar5 = ip_route_input_noref
                      (param_2,uStack_64,uStack_68,param_5 & 0x1e,*(undefined4 *)(uVar2 + 0xc));
    if (((uVar5 == 0) && ((int)(*(uint *)(param_2 + 0x48) << 0x1f) < 0)) &&
       (uVar8 = *(uint *)(param_2 + 0x48) & 0xfffffffe, uVar8 != 0)) {
      piVar6 = (int *)(uVar8 + 0x40);
      *(uint *)(param_2 + 0x48) = uVar8;
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    dst_release(uVar2);
    uVar8 = *(uint *)(param_2 + 0x48);
    *(undefined4 *)(param_2 + 0x48) = uVar7;
    uVar8 = uVar8 & 0xfffffffe;
    uVar2 = uVar5;
joined_r0xc06770a6:
    if (uVar2 != 0) goto LAB_c0676f80;
  }
  uVar2 = xfrm_lookup(&DAT_c082e2c8,uVar8,&uStack_88,0,1);
  if (uVar2 < 0xfffff001) {
    dst_release(uVar3);
    *param_1 = uStack_88;
    param_1[1] = uStack_84;
    param_1[2] = uStack_80;
    param_1[3] = uStack_7c;
    param_1[4] = uStack_78;
    param_1[5] = uStack_74;
    param_1[6] = uStack_70;
    param_1[7] = uStack_6c;
    param_1[8] = uStack_68;
    param_1[9] = uStack_64;
    param_1[10] = uStack_60;
    param_1[0xb] = uStack_5c;
    return uVar2;
  }
  if (uVar2 == 0xffffffff) {
    if (uVar3 == 0) {
      return 0xffffffff;
    }
    dst_release(uVar3);
    return 0xffffffff;
  }
LAB_c0676f80:
  if (uVar3 == 0) {
    return uVar2;
  }
  return uVar3;
}
