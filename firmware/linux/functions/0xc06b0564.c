// 功能：回复 ICMPv6 Echo Request：构造 Echo Reply 报文、查路由并发送，处理校验和与统计。
// 名称：icmpv6_echo_reply
// 地址：0xc06b0564
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06b0584) */
/* WARNING: Removing unreachable block (ram,0xc06b05e6) */
/* WARNING: Removing unreachable block (ram,0xc06b05ea) */
/* WARNING: Removing unreachable block (ram,0xc06b05f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void icmpv6_echo_reply(int param_1)

{
  sbyte *psVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iStack_b0;
  undefined2 *puStack_ac;
  int *piStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  uint uStack_94;
  undefined1 uStack_90;
  undefined3 uStack_8f;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined1 uStack_70;
  undefined4 uStack_6c;
  int aiStack_68 [2];
  undefined4 uStack_60;
  undefined1 uStack_5a;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_24;

  puVar10 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4));
  uStack_88 = 0;
  uStack_84 = 0;
  iVar7 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  if (*(int *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x90) < 0) {
    uStack_8c = puVar10[1];
    uStack_8f = (undefined3)((uint)*puVar10 >> 8);
    _uStack_90 = CONCAT31(uStack_8f,0x81);
    __memzero(aiStack_68,0x48,0x81,&uStack_88);
    iVar8 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    uStack_48 = *(uint *)(iVar8 + 8);
    uStack_44 = *(undefined4 *)(iVar8 + 0xc);
    uStack_40 = *(undefined4 *)(iVar8 + 0x10);
    uStack_3c = *(undefined4 *)(iVar8 + 0x14);
    if ((undefined4 *)(iVar7 + 0x18) != (undefined4 *)0x0) {
      uStack_38 = *(undefined4 *)(iVar7 + 0x18);
      uStack_34 = *(undefined4 *)(iVar7 + 0x1c);
      uStack_30 = *(undefined4 *)(iVar7 + 0x20);
      uStack_2c = *(undefined4 *)(iVar7 + 0x24);
    }
  }
  else {
    uStack_8c = puVar10[1];
    uStack_8f = (undefined3)((uint)*puVar10 >> 8);
    _uStack_90 = CONCAT31(uStack_8f,0x81);
    __memzero(aiStack_68,0x48,0x81,&uStack_88);
    iVar7 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    uStack_48 = *(uint *)(iVar7 + 8);
    uStack_44 = *(undefined4 *)(iVar7 + 0xc);
    uStack_40 = *(undefined4 *)(iVar7 + 0x10);
    uStack_3c = *(undefined4 *)(iVar7 + 0x14);
  }
  uStack_5a = 0x3a;
  aiStack_68[0] = *(int *)(*(int *)(param_1 + 0x14) + 0xc0);
  uStack_24 = 0x81;
  *(int *)(((uint)&iStack_b0 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_b0 & 0xffffe000) + 4) + 0x200;
  iVar7 = iRam00000000;
  if (iRam00000000 != 0) {
    psVar1 = (sbyte *)(iRam00000000 + 0x12);
    *(undefined4 *)(iRam00000000 + 0x140) = 0;
    iVar8 = 0;
    if ((1 << *psVar1 & 0xffffefbfU) != 0) {
      iVar8 = *(int *)(iVar7 + 0x1c8);
    }
    if (aiStack_68[0] == 0) {
      if ((uStack_48 & 0xff) == 0xff) {
        aiStack_68[0] = *(int *)(iVar8 + 0x38);
      }
      else {
        aiStack_68[0] = *(int *)(iVar8 + 0x34);
      }
    }
    uStack_60 = 0;
    iVar4 = ip6_dst_lookup(&DAT_c082e2c8,iVar7,&uStack_94,aiStack_68);
    if (iVar4 == 0) {
      iStack_b0 = iVar4;
      uStack_94 = xfrm_lookup(&DAT_c082e2c8,uStack_94,aiStack_68,iVar7);
      if (uStack_94 < 0xfffff001) {
        uStack_78 = 0x81;
        if ((uStack_48 & 0xff) == 0xff) {
          uVar2 = *(ushort *)(iVar8 + 0x32);
        }
        else {
          uVar2 = *(ushort *)(iVar8 + 0x30);
        }
        iVar9 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
        iVar6 = (int)((uint)uVar2 << 0x10) >> 0x17;
        iStack_80 = param_1;
        iStack_7c = iVar4;
        if (iVar6 < 0) {
          iVar6 = ip6_dst_hoplimit();
        }
        uStack_74 = (undefined2)iVar6;
        puStack_9c = &uStack_88;
        uVar2 = *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
        puStack_ac = &uStack_74;
        uStack_a0 = 0x40;
        iStack_b0 = 8;
        uStack_72 = (undefined2)(((uVar2 & 0xf) << 8 | (uint)(uVar2 >> 8)) >> 4);
        uStack_70 = (undefined1)((*(byte *)(iVar8 + 0x3f) & 7) >> 2);
        uStack_6c = 0;
        piStack_a8 = aiStack_68;
        uStack_a4 = uStack_94;
        iVar8 = ip6_append_data(iVar7,0xc06afced,&iStack_80,*(int *)(param_1 + 0x54) + 8);
        if (iVar8 == 0) {
          icmpv6_push_pending_frames(iVar7,aiStack_68,&uStack_90,*(int *)(param_1 + 0x54) + 8);
        }
        else {
          if (iVar9 != 0) {
            piVar5 = (int *)(*(int *)(iVar9 + 0x164) + 0x10);
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              bVar3 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar3);
            *piVar5 = *piVar5 + 1;
          }
          _DAT_00000010 = _DAT_00000010 + 1;
          ip6_flush_pending_frames(iVar7);
        }
        dst_release(uStack_94);
      }
    }
    __local_bh_enable_ip(0xc06b06d6,0x200);
  }
  return;
}
