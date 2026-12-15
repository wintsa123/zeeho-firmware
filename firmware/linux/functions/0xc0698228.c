// 功能：创建 IPv6 套接字：按协议/类型查 inet6_protosw、分配 sock 并初始化，必要时请求协议模块。
// 名称：inet6_create
// 地址：0xc0698228
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet6_create(int param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  uint uVar8;

  if (0xff < param_3) {
    return -0x16;
  }
  iVar5 = (int)*(short *)(param_2 + 4);
  puVar6 = *(undefined4 **)(&DAT_c084ead8 + iVar5 * 8);
  puVar4 = (undefined4 *)(&DAT_c084ead8 + iVar5 * 8);
  if (puVar4 == puVar6) goto LAB_c06983f4;
  iVar3 = 0;
LAB_c0698266:
  do {
    do {
      uVar8 = (uint)*(ushort *)((int)puVar6 + 10);
      if (param_3 != uVar8) {
        if (param_3 != 0) {
          if (uVar8 != 0) goto LAB_c069825e;
          goto LAB_c0698270;
        }
        if (iVar5 == 3 && param_4 == 0) goto LAB_c0698436;
LAB_c069827c:
        *(undefined4 *)(param_2 + 0x18) = puVar6[4];
        iVar5 = puVar6[3];
        bVar2 = *(byte *)(puVar6 + 5);
        if (*(int *)(iVar5 + 0x7c) == 0) {
          warn_slowpath_null("net/ipv6/af_inet6.c",0xb3);
        }
        iVar5 = sk_alloc(param_1,10,0x24000c0,iVar5,param_4);
        if (iVar5 == 0) {
          return -0x69;
        }
        sock_init_data(param_2,iVar5);
        if ((bVar2 & 1) != 0) {
          *(byte *)(iVar5 + 0x13) = *(byte *)(iVar5 + 0x13) & 0xf0 | 1;
        }
        *(byte *)(iVar5 + 0x1e4) = *(byte *)(iVar5 + 0x1e4) & 0xfd | (byte)(((bVar2 & 7) >> 2) << 1)
        ;
        if ((*(short *)(param_2 + 4) == 3) &&
           (*(short *)(iVar5 + 0xe) = (short)uVar8, uVar8 == 0xff)) {
          *(byte *)(iVar5 + 0x1e4) = *(byte *)(iVar5 + 0x1e4) | 8;
        }
        *(char *)(iVar5 + 0xe1) = (char)uVar8;
        *(undefined2 *)(iVar5 + 0x10) = 10;
        *(undefined4 *)(iVar5 + 0x1b8) = 0xc0679e3d;
        *(undefined4 *)(iVar5 + 0x1b4) = *(undefined4 *)(puVar6[3] + 0x38);
        iVar3 = *(int *)(*(int *)(iVar5 + 0x20) + 0x80) + -0x70 + iVar5;
        *(int *)(iVar5 + 0x1c8) = iVar3;
        *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) & 0x7e007f | 0x81ff80;
        *(byte *)(iVar3 + 0x3e) = *(byte *)(iVar3 + 0x3e) & 199 | 8;
        uVar8 = *(uint *)(param_1 + 0x2dc);
        *(undefined1 *)(iVar5 + 0x1e2) = 1;
        *(byte *)(iVar5 + 0x13) = *(byte *)(iVar5 + 0x13) & 0xdf | (byte)((uVar8 & 1) << 5);
        *(undefined2 *)(iVar5 + 0x1d0) = 0xffff;
        *(byte *)(iVar5 + 0x1e4) = *(byte *)(iVar5 + 0x1e4) | 0x10;
        *(undefined4 *)(iVar5 + 0x1ec) = 0;
        *(undefined4 *)(iVar5 + 500) = 0;
        *(undefined1 *)(iVar5 + 0x1e6) = 0;
        uVar1 = *(ushort *)(iVar5 + 0xe);
        *(bool *)(iVar5 + 0x1e3) = *(int *)(param_1 + 0x22c) == 0;
        if (uVar1 != 0) {
          *(ushort *)(iVar5 + 0x1d4) = uVar1 << 8 | uVar1 >> 8;
          iVar3 = (**(code **)(*(int *)(iVar5 + 0x20) + 0x40))(iVar5);
          if (iVar3 != 0) goto LAB_c06983d6;
        }
        pcVar7 = *(code **)(*(int *)(iVar5 + 0x20) + 0x14);
        if (pcVar7 == (code *)0x0) {
          return 0;
        }
        iVar3 = (*pcVar7)(iVar5);
        if (iVar3 == 0) {
          return 0;
        }
LAB_c06983d6:
        sk_common_release(iVar5);
        return iVar3;
      }
      if (param_3 != 0) {
LAB_c0698270:
        uVar8 = param_3;
        if (iVar5 == 3 && param_4 == 0) {
LAB_c0698436:
          iVar5 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xd);
          if (iVar5 == 0) {
            return -1;
          }
        }
        goto LAB_c069827c;
      }
LAB_c069825e:
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != puVar4);
    if (iVar3 == 2) {
      return -0x5d;
    }
    if (iVar3 == 0) {
LAB_c06983f4:
      __request_module(1,"net-pf-%d-proto-%d-type-%d",10,param_3,(int)*(short *)(param_2 + 4));
      iVar5 = (int)*(short *)(param_2 + 4);
      iVar3 = 1;
      puVar6 = *(undefined4 **)(&DAT_c084ead8 + iVar5 * 8);
      puVar4 = (undefined4 *)(&DAT_c084ead8 + iVar5 * 8);
      if (puVar4 != puVar6) goto LAB_c0698266;
    }
    __request_module(1,"net-pf-%d-proto-%d",10,param_3);
    iVar5 = (int)*(short *)(param_2 + 4);
    iVar3 = 2;
    puVar6 = *(undefined4 **)(&DAT_c084ead8 + iVar5 * 8);
    puVar4 = (undefined4 *)(&DAT_c084ead8 + iVar5 * 8);
    if (puVar6 == puVar4) {
      return -0x5e;
    }
  } while( true );
}
