// 功能：接收路径的第二步：对未确定路由的 skb 调用 ip_route_input_noref 查入站路由，必要时编译 IP 选项并处理源路由，再调用 dst_input 继续投递。
// 名称：ip_rcv_finish
// 地址：0xc0653050
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_rcv_finish(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int aiStack_20 [2];

  pbVar6 = (byte *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98));
  if (param_3 == 0) {
    return 0;
  }
  iVar8 = *(int *)(param_3 + 0x14);
  if (*(int *)(param_1 + 0x23c) == 0) {
LAB_c0653074:
    uVar4 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
    if (uVar4 == 0) goto LAB_c065307c;
LAB_c065314e:
    if ((int)((uint)*(ushort *)(uVar4 + 0x30) << 0x16) < 0) goto LAB_c065307c;
  }
  else {
    uVar4 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
    if (uVar4 != 0) goto LAB_c065314e;
    if ((((*(int *)(param_3 + 0x10) == 0) && ((*(ushort *)(pbVar6 + 6) & 0xff3f) == 0)) &&
        (*(undefined4 **)(&DAT_c0802868 + (uint)pbVar6[9] * 4) != (undefined4 *)0x0)) &&
       (pcVar5 = (code *)**(undefined4 **)(&DAT_c0802868 + (uint)pbVar6[9] * 4),
       pcVar5 != (code *)0x0)) {
      (*pcVar5)(param_3);
      pbVar6 = (byte *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98));
      goto LAB_c0653074;
    }
LAB_c065307c:
    aiStack_20[0] = iVar8;
    iVar1 = ip_route_input_noref
                      (param_3,*(undefined4 *)(pbVar6 + 0x10),*(undefined4 *)(pbVar6 + 0xc),
                       pbVar6[1]);
    if (iVar1 != 0) {
      if (iVar1 == -0x12) {
        *(int *)(*(int *)(param_1 + 0xdc) + 0x13c) = *(int *)(*(int *)(param_1 + 0xdc) + 0x13c) + 1;
      }
      goto LAB_c06531dc;
    }
  }
  if (5 < (*pbVar6 & 0xf)) {
    if ((((int)((uint)*(byte *)(param_3 + 0x62) << 0x1f) < 0) &&
        ((*(uint *)(*(int *)(param_3 + 0xa0) + 0x20) & 0xffff) != 1)) &&
       (iVar1 = pskb_expand_head(param_3,0,0,0x2080020), iVar1 != 0)) {
      *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) =
           *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) + 0x200;
      bVar9 = 0xfffffffe < uRam00000068;
      uRam00000068 = uRam00000068 + 1;
      iRam0000006c = iRam0000006c + (uint)bVar9;
      __local_bh_enable_ip(0xc06531a6,0x200);
      goto LAB_c06531dc;
    }
    iVar7 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98);
    *(byte *)(param_3 + 0x24) =
         ((*(byte *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98)) & 0xf) + 0x3b) *
         '\x04';
    iVar1 = ip_options_compile(&DAT_c082e2c8,param_3 + 0x1c,param_3);
    if (iVar1 != 0) {
      *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) =
           *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) + 0x200;
      bVar9 = 0xfffffffe < uRam00000038;
      uRam00000038 = uRam00000038 + 1;
      iRam0000003c = iRam0000003c + (uint)bVar9;
      __local_bh_enable_ip(0xc0653246,0x200);
      goto LAB_c06531dc;
    }
    if (*(char *)(param_3 + 0x25) != '\0') {
      iVar1 = *(int *)(iVar8 + 0x1bc);
      if ((iVar1 != 0) && ((_DAT_00000024 == 0 || (*(int *)(iVar1 + 0x88) == 0)))) {
        if (((iRam0000002c != 0) || (*(int *)(iVar1 + 0x90) != 0)) &&
           (iVar8 = net_ratelimit(), iVar8 != 0)) {
          printk(&DAT_c07868b8,iVar7 + 0xc,iVar7 + 0x10);
        }
        goto LAB_c06531dc;
      }
      iVar1 = ip_options_rcv_srr(param_3,iVar8);
      if (iVar1 != 0) goto LAB_c06531dc;
    }
  }
  uVar4 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  if (*(short *)(uVar4 + 0x5c) == 5) {
    iVar8 = *(int *)(param_1 + 0xd8);
    uVar3 = *(uint *)(iVar8 + 0xb8);
    *(uint *)(iVar8 + 0xb8) = uVar3 + 1;
    uVar4 = *(uint *)(iVar8 + 0xd8);
    *(uint *)(iVar8 + 0xbc) = *(int *)(iVar8 + 0xbc) + (uint)(0xfffffffe < uVar3);
    uVar3 = *(uint *)(param_3 + 0x54);
    *(uint *)(iVar8 + 0xd8) = uVar4 + uVar3;
    *(uint *)(iVar8 + 0xdc) = *(int *)(iVar8 + 0xdc) + (uint)CARRY4(uVar4,uVar3);
    uVar4 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  }
  else if (*(short *)(uVar4 + 0x5c) == 3) {
    iVar8 = *(int *)(param_1 + 0xd8);
    uVar3 = *(uint *)(iVar8 + 200);
    *(uint *)(iVar8 + 200) = uVar3 + 1;
    uVar4 = *(uint *)(iVar8 + 0xe8);
    *(uint *)(iVar8 + 0xcc) = *(int *)(iVar8 + 0xcc) + (uint)(0xfffffffe < uVar3);
    uVar3 = *(uint *)(param_3 + 0x54);
    *(uint *)(iVar8 + 0xe8) = uVar4 + uVar3;
    *(uint *)(iVar8 + 0xec) = *(int *)(iVar8 + 0xec) + (uint)CARRY4(uVar4,uVar3);
    uVar4 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  }
  else if ((((*(byte *)(param_3 + 100) & 7) - 1 < 2) && (*(int *)(iVar8 + 0x1bc) != 0)) &&
          ((_DAT_00000078 != 0 || (*(int *)(*(int *)(iVar8 + 0x1bc) + 0xdc) != 0)))) {
LAB_c06531dc:
    kfree_skb(param_3);
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0xc065310a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(uVar4 + 0x28))(param_3);
  return uVar2;
}
