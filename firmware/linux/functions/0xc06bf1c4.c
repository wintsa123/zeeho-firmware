// 功能：IPv6 GRO接收：检查IPv6头并跳过扩展头，按流比较地址与长度合并同流skb（memcmp与部分校验和验证），更新GRO统计。
// 名称：ipv6_gro_receive
// 地址：0xc06bf1c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_gro_receive(int *param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  int *piVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  bool bVar17;
  ushort uStack_3c;
  int iStack_30;

  iVar14 = *(int *)(param_2 + 0x20);
  uVar4 = iVar14 + 0x28;
  if (*(uint *)(param_2 + 0x1c) < uVar4) {
    uVar3 = *(uint *)(param_2 + 0x54);
    if ((uVar4 <= uVar3 - *(int *)(param_2 + 0x58)) ||
       ((uVar4 <= uVar3 &&
        (iVar7 = __pskb_pull_tail(param_2,(*(int *)(param_2 + 0x58) - uVar3) + uVar4), iVar7 != 0)))
       ) {
      iVar7 = *(int *)(param_2 + 0xa8);
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      puVar15 = (uint *)(iVar7 + iVar14);
      if (puVar15 != (uint *)0x0) {
        uVar4 = *(int *)(param_2 + 0x20) + 0x28;
        goto LAB_c06bf1e4;
      }
    }
    uVar2 = 0;
    uStack_3c = 1;
    goto LAB_c06bf30c;
  }
  iVar7 = *(int *)(param_2 + 0xa8);
  puVar15 = (uint *)(*(int *)(param_2 + 0x18) + iVar14);
LAB_c06bf1e4:
  *(uint *)(param_2 + 0x20) = uVar4;
  sVar1 = (short)iVar7 - (short)*(undefined4 *)(param_2 + 0xa4);
  *(short *)(param_2 + 0x98) = sVar1 + (short)iVar14;
  *(short *)(param_2 + 0x96) = sVar1 + (short)uVar4;
  bVar17 = *(int *)(param_2 + 0x54) - uVar4 !=
           (((ushort)puVar15[1] & 0xff) << 8 | (uint)(ushort)((ushort)puVar15[1] >> 8));
  uVar10 = (ushort)bVar17;
  uStack_3c = bVar17 + 1;
  uVar4 = (uint)*(byte *)((int)puVar15 + 6);
  iStack_30 = *(int *)(&DAT_c0803648 + (short)(ushort)*(byte *)((int)puVar15 + 6) * 4);
  if ((iStack_30 == 0) || (*(int *)(iStack_30 + 4) == 0)) {
    iVar7 = *(int *)(param_2 + 0x54);
    uVar3 = *(uint *)(param_2 + 0x20);
    if ((uint)(iVar7 - *(int *)(param_2 + 0x58)) < uVar3) {
      iVar7 = __pskb_pull_tail(param_2,*(int *)(param_2 + 0x58) + (uVar3 - iVar7));
      if (iVar7 != 0) {
        iVar7 = *(int *)(param_2 + 0x54);
        goto LAB_c06bf34c;
      }
    }
    else {
LAB_c06bf34c:
      *(uint *)(param_2 + 0x54) = iVar7 - uVar3;
      *(uint *)(param_2 + 0xa8) = *(int *)(param_2 + 0xa8) + uVar3;
    }
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    uVar4 = ipv6_gso_pull_exthdrs(param_2,uVar4);
    iVar16 = *(int *)(param_2 + 0xa4);
    iVar7 = *(int *)(param_2 + 0xa8);
    iVar9 = ((uint)*(ushort *)(param_2 + 0x96) + iVar16) - iVar7;
    iVar5 = *(int *)(param_2 + 0x20) - iVar9;
    *(int *)(param_2 + 0xa8) = (iVar9 - *(int *)(param_2 + 0x20)) + iVar7;
    uVar3 = iVar7 - iVar16 & 0xffff;
    *(int *)(param_2 + 0x20) = iVar5;
    *(short *)(param_2 + 0x96) = (short)(iVar7 - iVar16);
    *(int *)(param_2 + 0x54) = iVar5 + *(int *)(param_2 + 0x54);
    iStack_30 = *(int *)(&DAT_c0803648 + uVar4 * 4);
    if (iStack_30 == 0) {
      uVar2 = 0;
      goto LAB_c06bf30c;
    }
    uVar2 = 0;
    if (*(int *)(iStack_30 + 4) == 0) goto LAB_c06bf30c;
    uVar8 = (uint)*(ushort *)(param_2 + 0x98);
    puVar15 = (uint *)(iVar16 + uVar8);
  }
  else {
    uVar3 = (uint)*(ushort *)(param_2 + 0x96);
    uVar8 = (uint)*(ushort *)(param_2 + 0x98);
  }
  *(short *)(param_2 + 0x30) = (short)uVar4;
  piVar11 = (int *)*param_1;
  if (piVar11 != (int *)0x0) {
LAB_c06bf292:
    do {
      if ((int)((uint)*(byte *)((int)piVar11 + 0x32) << 0x1f) < 0) {
        uVar4 = *puVar15 ^ *(uint *)(piVar11[0x2a] + iVar14);
        if (((uVar4 & 0xffff0ff0) != 0) ||
           (iVar7 = memcmp((void *)((int)puVar15 + 6),(void *)(piVar11[0x2a] + iVar14 + 6),
                           (uVar3 - uVar8) - 6), iVar7 != 0)) {
          *(byte *)((int)piVar11 + 0x32) = *(byte *)((int)piVar11 + 0x32) & 0xfe;
          piVar11 = (int *)*piVar11;
          if (piVar11 == (int *)0x0) break;
          goto LAB_c06bf292;
        }
        uVar6 = *(ushort *)(piVar11 + 9);
        if ((uVar4 & 0xf00f) != 0) {
          uVar6 = uVar6 | 1;
        }
        *(ushort *)(piVar11 + 9) = uVar6 | uVar10;
        if ((int)((uint)*(byte *)(param_2 + 0x33) << 0x1d) < 0) {
          *(undefined2 *)((int)piVar11 + 0x26) = 0;
        }
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
  }
  *(ushort *)(param_2 + 0x24) = *(ushort *)(param_2 + 0x24) | uVar10;
  *(byte *)(param_2 + 0x33) = *(byte *)(param_2 + 0x33) | 4;
  if ((int)((uint)*(byte *)(param_2 + 0x32) << 0x1d) < 0) {
    uVar13 = *(uint *)(param_2 + 0x34);
    uVar4 = csum_partial(puVar15,uVar3 - uVar8,0);
    *(uint *)(param_2 + 0x34) = uVar13 + ~uVar4 + (uint)CARRY4(uVar13,~uVar4);
  }
  pcVar12 = *(code **)(iStack_30 + 4);
  uVar4 = ((*(byte *)(param_2 + 0x33) & 0x7f) >> 3) + 1 & 0xf;
  *(byte *)(param_2 + 0x33) = *(byte *)(param_2 + 0x33) & 0x87 | (byte)(uVar4 << 3);
  uStack_3c = uVar10;
  if (uVar4 == 0xf) {
    uVar2 = 0;
    *(ushort *)(param_2 + 0x24) = *(ushort *)(param_2 + 0x24) | 1;
  }
  else {
    uVar2 = (*pcVar12)(param_1,param_2);
  }
LAB_c06bf30c:
  *(ushort *)(param_2 + 0x24) = uStack_3c | *(ushort *)(param_2 + 0x24);
  return uVar2;
}
