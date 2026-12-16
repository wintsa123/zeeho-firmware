// 功能：由 open_request 创建子 TCP 套接字：inet_csk_clone_lock 克隆监听 sock，复制地址、序号、窗口与时间戳，初始化定时器、指标和快速打开相关字段，返回新 sock。
// 名称：tcp_create_openreq_child
// 地址：0xc066d828
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066d8ea) */
/* WARNING: Removing unreachable block (ram,0xc066d8f2) */
/* WARNING: Removing unreachable block (ram,0xc066daf2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tcp_create_openreq_child(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;

  iVar3 = inet_csk_clone_lock(param_1,param_2,0x2080020);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x364) = 0;
    iVar6 = *(int *)(param_2 + 0xd0);
    *(undefined4 *)(iVar3 + 0x370) = 1;
    iVar6 = iVar6 + 1;
    *(int *)(iVar3 + 0x378) = iVar6;
    *(int *)(iVar3 + 0x37c) = iVar6;
    *(int *)(iVar3 + 0x380) = iVar6;
    iVar6 = *(int *)(param_2 + 0xd4);
    *(int *)(iVar3 + 0x3bc) = iVar3 + 0x3bc;
    *(int *)(iVar3 + 0x3c0) = iVar3 + 0x3bc;
    iVar6 = iVar6 + 1;
    *(int *)(iVar3 + 0x3b0) = iVar3 + 0x3b0;
    *(int *)(iVar3 + 0x3b4) = iVar3 + 0x3b0;
    *(undefined4 *)(iVar3 + 0x3c8) = 0;
    *(undefined4 *)(iVar3 + 0x3d4) = 0;
    *(int *)(iVar3 + 0x450) = iVar6;
    *(int *)(iVar3 + 900) = iVar6;
    *(int *)(iVar3 + 0x398) = iVar6;
    *(int *)(iVar3 + 0x39c) = iVar6;
    *(undefined4 *)(iVar3 + 0x3d0) = 0;
    *(undefined4 *)(iVar3 + 0x3c4) = 0;
    uVar7 = *(undefined4 *)(param_2 + 0xd0);
    *(undefined4 *)(iVar3 + 0x40c) = 0;
    *(undefined4 *)(iVar3 + 0x3d8) = uVar7;
    uVar7 = jiffies_to_usecs(100);
    *(undefined4 *)(iVar3 + 0x424) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x410) = uVar7;
    *(undefined4 *)(iVar3 + 0x420) = 0xffff8ad0;
    *(undefined4 *)(iVar3 + 0x428) = 0xffff8ad0;
    *(undefined4 *)(iVar3 + 0x42c) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x430) = 0xffff8ad0;
    *(undefined4 *)(iVar3 + 0x434) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x2e8) = 0xffff8ad0;
    *(undefined4 *)(iVar3 + 0x438) = 0;
    *(undefined4 *)(iVar3 + 0x43c) = 0;
    *(undefined4 *)(iVar3 + 0x4cc) = 0;
    *(undefined4 *)(iVar3 + 0x4d0) = 0;
    *(undefined4 *)(iVar3 + 0x2c0) = 100;
    *(undefined4 *)(iVar3 + 0x46c) = 0x7fffffff;
    *(undefined4 *)(iVar3 + 0x408) = 0;
    *(byte *)(iVar3 + 0x405) = *(byte *)(iVar3 + 0x405) & 0xfe;
    *(undefined4 *)(iVar3 + 0x3a4) = *(undefined4 *)(param_2 + 0xc4);
    uVar7 = *(undefined4 *)(param_2 + 0xcc);
    *(undefined4 *)(iVar3 + 0x3a8) = 0;
    *(undefined4 *)(iVar3 + 0x9c) = uVar7;
    bVar2 = *(byte *)(param_2 + 0x76);
    *(undefined4 *)(iVar3 + 0x470) = 10;
    *(undefined4 *)(iVar3 + 0x498) = 0xffffffff;
    *(uint *)(iVar3 + 0x54c) = (uint)bVar2;
    *(undefined4 *)(iVar3 + 0x474) = 0;
    tcp_init_xmit_timers(iVar3);
    iVar6 = *(int *)(param_2 + 0xd4) + 1;
    *(int *)(iVar3 + 0x4c4) = iVar6;
    *(int *)(iVar3 + 0x4bc) = iVar6;
    *(undefined1 *)(iVar3 + 0x466) = 0;
    *(undefined2 *)(iVar3 + 0x448) = 0;
    *(byte *)(iVar3 + 0x464) = *(byte *)(iVar3 + 0x464) & 0xfa;
    if (*(int *)(iVar3 + 0x50) << 0x1c < 0) {
      if (*(int *)(iVar3 + 0x554) == 0) {
        inet_csk_reset_keepalive_timer(iVar3,0);
      }
      else {
        inet_csk_reset_keepalive_timer(iVar3);
      }
    }
    *(byte *)(iVar3 + 0x464) =
         *(byte *)(iVar3 + 0x464) & 0xfd | (*(byte *)(param_2 + 0xa9) & 1) << 1;
    uVar8 = -((int)((uint)*(byte *)(param_2 + 0xa9) << 0x1e) >> 0x1f);
    bVar2 = *(byte *)(iVar3 + 0x464) & 0xf;
    *(byte *)(iVar3 + 0x464) = bVar2 | (byte)((uVar8 & 0xf) << 4);
    if (uVar8 != 0) {
      *(byte *)(iVar3 + 0x464) = bVar2 | 0x30;
    }
    uVar8 = *(uint *)(param_2 + 0x68);
    bVar2 = *(byte *)(iVar3 + 0x464);
    *(uint *)(iVar3 + 1000) = uVar8;
    uVar7 = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)(iVar3 + 0x3ec) = uVar7;
    *(undefined4 *)(iVar3 + 0x4b8) = uVar7;
    uVar5 = (*(byte *)(param_2 + 0xa9) & 7) >> 2;
    *(byte *)(iVar3 + 0x464) = bVar2 & 0xf7 | (byte)(uVar5 << 3);
    if (uVar5 == 0) {
      *(undefined1 *)(iVar3 + 0x465) = 0;
      if (0xfffe < uVar8) {
        uVar8 = 0xffff;
      }
      *(uint *)(iVar3 + 1000) = uVar8;
      uVar8 = 0;
    }
    else {
      uVar8 = *(byte *)(param_2 + 0xa8) & 0xf;
      *(byte *)(iVar3 + 0x465) = *(byte *)(iVar3 + 0x465) & 0xf0 | (byte)uVar8;
      *(byte *)(iVar3 + 0x465) = *(byte *)(iVar3 + 0x465) & 0xf | *(byte *)(param_2 + 0xa8) & 0xf0;
    }
    uVar1 = *(ushort *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x96) + 0xe);
    iVar6 = ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) << uVar8;
    *(int *)(iVar3 + 0x3dc) = iVar6;
    *(int *)(iVar3 + 0x3e0) = iVar6;
    if ((bVar2 & 2) == 0) {
      *(undefined4 *)(iVar3 + 0x454) = 0;
      uVar8 = 0x22c;
      sVar4 = 0x14;
      *(undefined2 *)(iVar3 + 0x360) = 0x14;
    }
    else {
      *(undefined4 *)(iVar3 + 0x458) = *(undefined4 *)(param_2 + 0x78);
      uVar7 = get_seconds();
      sVar4 = 0x20;
      uVar8 = 0x238;
      *(undefined2 *)(iVar3 + 0x360) = 0x20;
      *(undefined4 *)(iVar3 + 0x454) = uVar7;
    }
    *(undefined4 *)(iVar3 + 0x3ac) = 0;
    if (uVar8 <= *(uint *)(param_3 + 0x54)) {
      *(short *)(iVar3 + 0x2ec) = (short)*(uint *)(param_3 + 0x54) - sVar4;
    }
    *(undefined2 *)(iVar3 + 0x46a) = *(undefined2 *)(param_2 + 0x74);
    bVar2 = *(byte *)(param_2 + 0xa9);
    *(undefined4 *)(iVar3 + 0x584) = 0;
    *(byte *)(iVar3 + 0x405) = *(byte *)(iVar3 + 0x405) & 0xef;
    *(undefined4 *)(iVar3 + 0x588) = 0;
    *(char *)(iVar3 + 0x44a) = (char)((bVar2 & 0xf) >> 3);
    *(undefined1 *)(iVar3 + 0x3f8) = 0;
    *(undefined4 *)(iVar3 + 0x3f0) = 0;
    *(undefined4 *)(iVar3 + 0x3f4) = 0;
    _DAT_00000018 = _DAT_00000018 + 1;
  }
  return iVar3;
}
