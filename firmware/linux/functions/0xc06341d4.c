// 功能：处理桥端口的 RTM_SETLINK 请求：校验请求消息类型，解析 IFLA_AF_SPEC/IFLA_BRIDGE_FLAGS，查找设备及 bridge master，调用 ndo_bridge_setlink 或 rtnl_link_ops->br_setlink 应用桥端口属性，成功后发送通知。
// 名称：rtnl_bridge_setlink
// 地址：0xc06341d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtnl_bridge_setlink(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  ushort *puVar7;
  uint uVar8;
  ushort uVar9;

  if (*param_2 - 0x10U < 0x10) {
LAB_c06342bc:
    iVar4 = -0x16;
  }
  else if ((char)param_2[4] == '\a') {
    iVar2 = __dev_get_by_index(&DAT_c082e2c8,param_2[5],param_3,7,param_4);
    if (iVar2 == 0) {
      printk(&DAT_c0784cd4);
      iVar4 = -0x13;
    }
    else {
      puVar3 = (ushort *)nla_find(param_2 + 8,*param_2 + -0x20,0x1a);
      if (puVar3 == (ushort *)0x0) {
        puVar7 = (ushort *)0x0;
        uVar8 = 0;
        bVar1 = false;
      }
      else {
        iVar4 = *puVar3 - 4;
        for (puVar7 = puVar3 + 2; (3 < iVar4 && (uVar8 = (uint)*puVar7, 3 < uVar8));
            puVar7 = (ushort *)((int)puVar7 + uVar5)) {
          uVar5 = uVar8 + 3 & 0xfffffffc;
          if (iVar4 < (int)uVar8) break;
          if ((puVar7[1] & 0x3fff) == 0) {
            if ((int)(uVar8 - 4) < 2) goto LAB_c06342bc;
            uVar9 = puVar7[2];
            uVar8 = (uint)uVar9;
            if ((uVar8 == 0) || ((int)(uVar8 << 0x1f) < 0)) {
              bVar1 = true;
              goto LAB_c063421e;
            }
            if ((-1 < (int)(uVar8 << 0x1e)) ||
               (pcVar6 = *(code **)(*(int *)(iVar2 + 0x130) + 0xb4), pcVar6 == (code *)0x0)) {
              iVar4 = -0x5f;
              goto LAB_c06342aa;
            }
            bVar1 = true;
            iVar4 = (*pcVar6)(iVar2,param_2,uVar8);
            goto joined_r0xc06342f8;
          }
          iVar4 = iVar4 - uVar5;
        }
        uVar8 = 0;
        bVar1 = false;
      }
LAB_c063421e:
      iVar4 = netdev_master_upper_dev_get(iVar2);
      if ((iVar4 == 0) ||
         (pcVar6 = *(code **)(*(int *)(iVar4 + 0x130) + 0xb4), pcVar6 == (code *)0x0)) {
        iVar4 = -0x5f;
      }
      else {
        iVar4 = (*pcVar6)(iVar2,param_2,uVar8);
        if (iVar4 == 0) {
          uVar9 = (ushort)(uVar8 & 0xfffe);
          if ((int)(uVar8 << 0x1e) < 0) {
            iVar4 = -0x5f;
            pcVar6 = *(code **)(*(int *)(iVar2 + 0x130) + 0xb4);
            if (pcVar6 != (code *)0x0) {
              iVar4 = (*pcVar6)(iVar2,param_2,uVar8 & 0xfffe);
joined_r0xc06342f8:
              if ((iVar4 == 0) &&
                 (uVar9 = uVar9 & 0xfffd, *(int *)(*(int *)(iVar2 + 0x130) + 0xb8) != 0)) {
                iVar4 = rtnl_bridge_notify_part_0(iVar2);
              }
            }
          }
          if (bVar1) {
LAB_c06342aa:
            puVar7[2] = uVar9;
            return iVar4;
          }
        }
      }
    }
  }
  else {
    iVar4 = -0x60;
  }
  return iVar4;
}
