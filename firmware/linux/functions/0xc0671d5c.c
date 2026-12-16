// 功能：向原始套接字投递 ICMP 错误：按协议和四元组查找 socket，更新 PMTU 与重定向信息，调用 ip_icmp_error 将错误入队并释放查找引用。
// 名称：raw_icmp_error
// 地址：0xc0671d5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw_icmp_error(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;

  if ((*(int *)((param_2 & 0xff) * 4 + -0x3f7b2dc0) != 0) &&
     (iVar2 = *(int *)((param_2 & 0xff) * 4 + -0x3f7b2dc0) + -0x54, iVar2 != 0)) {
    iVar4 = *(int *)(param_1 + 0xa8);
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0);
    while (iVar2 = __raw_v4_lookup_constprop_0
                             (iVar2,param_2 & 0xffff,*(undefined4 *)(iVar4 + 0x10),
                              *(undefined4 *)(iVar4 + 0xc),uVar7), iVar2 != 0) {
      bVar1 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
      uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 1);
      if (bVar1 == 3 && uVar8 == 4) {
        ipv4_sk_update_pmtu(param_1,iVar2,param_3);
        uVar3 = (uint)*(byte *)(iVar2 + 0x1e4);
        if ((int)(uVar3 << 0x1f) < 0) {
          uVar7 = 0x5a;
          bVar9 = *(char *)(iVar2 + 0x1e3) != '\0';
          goto LAB_c0671e4c;
        }
LAB_c0671e08:
        if ((*(char *)(iVar2 + 0x12) == '\x01') && (bVar1 != 4)) {
          if (bVar1 != 0xc) {
            if (bVar1 == 3) {
              if (0xf < uVar8) goto LAB_c0671e36;
              uVar5 = 0;
LAB_c0671e98:
              if (uVar8 == 4) {
                uVar7 = 0x5a;
                bVar9 = *(char *)(iVar2 + 0x1e3) != '\0';
              }
              else {
                uVar7 = *(undefined4 *)(&DAT_c06f9d50 + uVar8 * 8);
                bVar9 = (bool)((&DAT_c06f9d54)[uVar8 * 8] & 1);
              }
              if (uVar5 != 0) goto LAB_c0671e4c;
            }
            else {
              bVar9 = false;
              uVar7 = 0x71;
            }
            goto LAB_c0671e20;
          }
          uVar7 = 0x47;
          goto LAB_c0671e2a;
        }
LAB_c0671e36:
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0);
      }
      else {
        bVar9 = false;
        if (bVar1 != 5) {
          uVar3 = (uint)*(byte *)(iVar2 + 0x1e4);
          uVar5 = uVar3 & 1;
          if ((*(byte *)(iVar2 + 0x1e4) & 1) == 0) goto LAB_c0671e08;
          if (bVar1 == 0xc) {
            bVar9 = true;
            uVar7 = 0x47;
            goto LAB_c0671e4c;
          }
          if (bVar1 < 0xd) {
            if (bVar1 == 3) {
              if (uVar8 < 0x10) goto LAB_c0671e98;
            }
            else if (bVar1 == 4) goto LAB_c0671db6;
          }
          uVar7 = 0x71;
LAB_c0671e4c:
          pbVar6 = *(byte **)(param_1 + 0xa8);
          if (-1 < (int)(uVar3 << 0x1c)) {
            pbVar6 = pbVar6 + (*pbVar6 & 0xf) * 4;
          }
          ip_icmp_error(iVar2,param_1,uVar7,0,param_3,pbVar6);
          uVar3 = (uint)*(byte *)(iVar2 + 0x1e4);
LAB_c0671e20:
          if (bVar9 != false || (uVar3 & 1) != 0) {
LAB_c0671e2a:
            *(undefined4 *)(iVar2 + 300) = uVar7;
            (**(code **)(iVar2 + 0x1b0))(iVar2);
          }
          goto LAB_c0671e36;
        }
        ipv4_sk_redirect(param_1,iVar2);
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0);
      }
LAB_c0671db6:
      iVar2 = *(int *)(iVar2 + 0x54);
      if (iVar2 != 0) {
        iVar2 = iVar2 + -0x54;
      }
      iVar4 = *(int *)(param_1 + 0xa8);
    }
  }
  return;
}
