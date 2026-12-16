// 功能：创建IPv4套接字核心：校验type/protocol组合，sk_alloc分配sock并sock_init_data初始化，再按SOCK_STREAM/DGRAM/RAW等协议选择proto ops并填充inet字段，协议未注册时以net-pf-2-proto-*请求模块。
// 名称：inet_create
// 地址：0xc067afec
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_create(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;

  if (param_3 < 0x100) {
    *param_2 = 1;
    iVar7 = (int)*(short *)(param_2 + 1);
    puVar8 = *(undefined4 **)(&DAT_c084da50 + iVar7 * 8);
    puVar6 = (undefined4 *)(&DAT_c084da50 + iVar7 * 8);
    if (puVar6 == puVar8) goto LAB_c067b1ac;
    iVar5 = 0;
LAB_c067b032:
    do {
      do {
        uVar9 = (uint)*(ushort *)((int)puVar8 + 10);
        if (param_3 == uVar9) {
          uVar9 = param_3;
          if (param_3 != 0) {
LAB_c067b03c:
            if ((param_4 == 0 && iVar7 == 3) &&
               (iVar7 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xd), iVar7 == 0)) {
              return -1;
            }
            param_2[6] = puVar8[4];
            iVar7 = puVar8[3];
            bVar2 = *(byte *)(puVar8 + 5);
            if (*(int *)(iVar7 + 0x7c) == 0) {
              warn_slowpath_null("net/ipv4/af_inet.c",0x13b);
            }
            iVar7 = sk_alloc(param_1,2,0x24000c0,iVar7,param_4);
            if (iVar7 == 0) {
              return -0x69;
            }
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              *(byte *)(iVar7 + 0x13) = *(byte *)(iVar7 + 0x13) & 0xf0 | 1;
            }
            *(byte *)(iVar7 + 0x1e4) =
                 *(byte *)(iVar7 + 0x1e4) & 0x7d | (byte)(((bVar2 & 7) >> 2) << 1);
            if ((*(short *)(param_2 + 1) == 3) &&
               (*(short *)(iVar7 + 0xe) = (short)uVar9, uVar9 == 0xff)) {
              *(byte *)(iVar7 + 0x1e4) = *(byte *)(iVar7 + 0x1e4) | 8;
            }
            iVar5 = *(int *)(param_1 + 0x22c);
            *(undefined2 *)(iVar7 + 0x1d6) = 0;
            *(bool *)(iVar7 + 0x1e3) = iVar5 == 0;
            sock_init_data(param_2,iVar7);
            iVar5 = *(int *)(iVar7 + 0x20);
            *(char *)(iVar7 + 0xe1) = (char)uVar9;
            *(undefined4 *)(iVar7 + 0x1b8) = 0xc0679e3d;
            uVar4 = *(undefined4 *)(iVar5 + 0x38);
            uVar3 = *(ushort *)(iVar7 + 0xe);
            *(undefined4 *)(iVar7 + 0x1ec) = 0;
            *(undefined4 *)(iVar7 + 0x1b4) = uVar4;
            *(undefined4 *)(iVar7 + 500) = 0;
            *(undefined1 *)(iVar7 + 0x1e6) = 0;
            *(byte *)(iVar7 + 0x1e4) = *(byte *)(iVar7 + 0x1e4) & 0xaf | 0x50;
            *(undefined2 *)(iVar7 + 0x1d0) = 0xffff;
            *(undefined1 *)(iVar7 + 0x1e2) = 1;
            if (uVar3 != 0) {
              *(ushort *)(iVar7 + 0x1d4) = uVar3 << 8 | uVar3 >> 8;
              iVar5 = (**(code **)(iVar5 + 0x40))(iVar7);
              if (iVar5 != 0) goto LAB_c067b134;
              iVar5 = *(int *)(iVar7 + 0x20);
            }
            if (*(code **)(iVar5 + 0x14) == (code *)0x0) {
              return 0;
            }
            iVar5 = (**(code **)(iVar5 + 0x14))(iVar7);
            if (iVar5 == 0) {
              return 0;
            }
LAB_c067b134:
            sk_common_release(iVar7);
            return iVar5;
          }
        }
        else if ((param_3 == 0) || (bVar1 = uVar9 == 0, uVar9 = param_3, bVar1)) goto LAB_c067b03c;
        puVar8 = (undefined4 *)*puVar8;
      } while (puVar8 != puVar6);
      if (iVar5 == 2) {
        return -0x5d;
      }
      if (iVar5 == 0) {
LAB_c067b1ac:
        __request_module(1,"net-pf-%d-proto-%d-type-%d",2,param_3,(int)*(short *)(param_2 + 1));
        iVar7 = (int)*(short *)(param_2 + 1);
        iVar5 = 1;
        puVar8 = *(undefined4 **)(&DAT_c084da50 + iVar7 * 8);
        puVar6 = (undefined4 *)(&DAT_c084da50 + iVar7 * 8);
        if (puVar8 != puVar6) goto LAB_c067b032;
      }
      __request_module(1,"net-pf-%d-proto-%d",2,param_3);
      iVar7 = (int)*(short *)(param_2 + 1);
      iVar5 = 2;
      puVar8 = *(undefined4 **)(&DAT_c084da50 + iVar7 * 8);
      puVar6 = (undefined4 *)(&DAT_c084da50 + iVar7 * 8);
    } while (puVar8 != puVar6);
    iVar7 = -0x5e;
  }
  else {
    iVar7 = -0x16;
  }
  return iVar7;
}
