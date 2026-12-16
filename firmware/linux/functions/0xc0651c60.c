// 功能：处理 socket 关联路由的 PMTU 更新：必要时重建 socket 缓存的输出路由，将新 MTU 写入对应 FIB 异常后释放旧目的项。
// 名称：ipv4_sk_update_pmtu
// 地址：0xc0651c60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0651e1c) */

void ipv4_sk_update_pmtu(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  byte bStack_44;
  undefined1 uStack_43;
  byte bStack_42;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  uVar7 = *(uint *)(param_1 + 0xa8);
  if (*(byte *)(param_2 + 0x1e3) - 4 < 2) {
    iVar5 = 0;
    goto LAB_c0651c78;
  }
  iVar5 = *(int *)(param_2 + 0xc4);
  bStack_44 = (byte)param_2;
  bStack_42 = bStack_44;
  if (iVar5 == 0) {
    iVar6 = *(int *)(param_1 + 0xa8);
    if (param_2 != 0) goto LAB_c0651daa;
LAB_c0651e6a:
    iStack_50 = param_2;
  }
  else {
    piVar3 = (int *)(iVar5 + 0x40);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar6 = *piVar3;
      if (iVar6 == 0) goto LAB_c0651cb8;
      bVar8 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar8);
    *piVar3 = iVar6 + 1;
LAB_c0651cb8:
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else if (*(int *)(param_2 + 0x70) == 0) {
      if (param_2 == 0) {
        iStack_50 = 0;
        iStack_48 = param_2;
      }
      else {
        iStack_50 = *(int *)(param_2 + 0x14);
        bStack_44 = *(byte *)(param_2 + 0x1e0) & 0x1e |
                    (byte)((*(uint *)(param_2 + 0x50) & 0x3fff) >> 0xd);
        iStack_48 = *(int *)(param_2 + 0x140);
        if ((int)((uint)*(byte *)(param_2 + 0x1e4) << 0x1c) < 0) {
          bStack_42 = 0xff;
        }
        else {
          bStack_42 = *(byte *)(param_2 + 0xe1);
        }
      }
      uStack_2c = *(undefined4 *)(uVar7 + 0x10);
      uStack_30 = *(undefined4 *)(uVar7 + 0xc);
      uStack_4c = 1;
      uStack_43 = 0;
      uStack_41 = 0;
      uStack_40 = 0;
      uStack_28 = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      if ((*(short *)(iVar5 + 0x36) == 0) ||
         (iVar6 = (**(code **)(*(int *)(iVar5 + 0x10) + 0xc))(iVar5), iVar6 != 0)) {
        __ip_rt_update_pmtu(*(undefined4 *)(iVar5 + 0x1c),&iStack_50,param_3);
        if ((*(short *)(iVar5 + 0x36) == 0) ||
           (iVar6 = (**(code **)(*(int *)(iVar5 + 0x10) + 0xc))(iVar5,0), iVar6 != 0))
        goto LAB_c0651c78;
      }
      else {
        uVar7 = ip_route_output_flow(&DAT_c082e2c8,&iStack_50,param_2);
        if (0xfffff000 < uVar7) goto LAB_c0651c78;
        __ip_rt_update_pmtu(*(undefined4 *)(uVar7 + 0x1c),&iStack_50,param_3);
        uVar2 = uVar7;
        if (*(short *)(uVar7 + 0x36) != 0) {
          uVar2 = (**(code **)(*(int *)(uVar7 + 0x10) + 0xc))(uVar7,0);
        }
        if (uVar2 != 0) goto LAB_c0651d76;
        dst_release(uVar7);
      }
      uVar7 = ip_route_output_flow(&DAT_c082e2c8,&iStack_50,param_2);
      if (uVar7 < 0xfffff001) {
LAB_c0651d76:
        *(undefined4 *)(param_2 + 0x5c) = 0xffffffff;
        puVar4 = (uint *)(param_2 + 0xc4);
        HintPreloadData(puVar4);
        do {
          ExclusiveAccess(puVar4);
          uVar2 = *puVar4;
          bVar8 = (bool)hasExclusiveAccess(puVar4);
        } while (!bVar8);
        *puVar4 = uVar7;
        dst_release(uVar2);
        dst_release(iVar5);
        return;
      }
      goto LAB_c0651c78;
    }
    iVar6 = *(int *)(param_1 + 0xa8);
    if (param_2 == 0) goto LAB_c0651e6a;
LAB_c0651daa:
    bVar8 = (*(byte *)(param_2 + 0x1e4) & 8) == 0;
    piVar3 = (int *)(param_2 + 0x14);
    piVar1 = (int *)(param_2 + 0x140);
    if (bVar8) {
      uVar7 = (uint)*(byte *)(param_2 + 0xe1);
    }
    bStack_44 = *(byte *)(param_2 + 0x1e0) & 0x1e |
                (byte)((*(uint *)(param_2 + 0x50) & 0x3fff) >> 0xd);
    param_2 = *piVar1;
    iStack_50 = *piVar3;
    bStack_42 = (byte)uVar7;
    if (!bVar8) {
      bStack_42 = 0xff;
    }
  }
  uStack_2c = *(undefined4 *)(iVar6 + 0x10);
  uStack_30 = *(undefined4 *)(iVar6 + 0xc);
  uStack_4c = 1;
  uStack_43 = 0;
  uStack_41 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_48 = param_2;
  uVar7 = __ip_route_output_key_hash(&DAT_c082e2c8,&iStack_50,0xffffffff);
  if (uVar7 < 0xfffff001) {
    __ip_rt_update_pmtu(uVar7,&iStack_50,param_3);
    dst_release(uVar7);
    dst_release(iVar5);
    return;
  }
LAB_c0651c78:
  dst_release(iVar5);
  return;
}
