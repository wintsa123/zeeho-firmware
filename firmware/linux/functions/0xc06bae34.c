// 功能：XFRM IPv6会话解码：解析IPv6扩展头与L4端口，填充xfrm解码会话的地址、协议与端口字段。
// 名称：_decode_session6
// 地址：0xc06bae34
// 组件：Linux
// 反编译器：Ghidra 12.2

void _decode_session6(int param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined2 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r9;

  uVar3 = (uint)*(ushort *)(param_1 + 0x26);
  iVar9 = *(int *)(param_1 + 0xa4);
  if (uVar3 == 0) {
    uVar3 = 6;
  }
  uVar7 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  iVar12 = iVar9 + (uint)*(ushort *)(param_1 + 0x98);
  if (uVar7 != 0) {
    iVar9 = *(int *)(uVar7 + 0xc);
  }
  else {
    unaff_r9 = 0;
  }
  bVar1 = *(byte *)(iVar12 + uVar3);
  if (uVar7 != 0) {
    unaff_r9 = *(undefined4 *)(iVar9 + 0xc0);
  }
  __memzero(param_2,0x48);
  param_2[2] = *(undefined4 *)(param_1 + 0x88);
  if (param_3 == 0) {
    *param_2 = unaff_r9;
    uVar5 = *(undefined4 *)(iVar12 + 0x1c);
    uVar8 = *(undefined4 *)(iVar12 + 0x20);
    uVar10 = *(undefined4 *)(iVar12 + 0x24);
    param_2[8] = *(undefined4 *)(iVar12 + 0x18);
    param_2[9] = uVar5;
    param_2[10] = uVar8;
    param_2[0xb] = uVar10;
    uVar5 = *(undefined4 *)(iVar12 + 0xc);
    uVar8 = *(undefined4 *)(iVar12 + 0x10);
    uVar10 = *(undefined4 *)(iVar12 + 0x14);
    param_2[0xc] = *(undefined4 *)(iVar12 + 8);
    param_2[0xd] = uVar5;
    param_2[0xe] = uVar8;
    param_2[0xf] = uVar10;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x74);
    uVar5 = *(undefined4 *)(iVar12 + 0xc);
    uVar8 = *(undefined4 *)(iVar12 + 0x10);
    uVar10 = *(undefined4 *)(iVar12 + 0x14);
    param_2[8] = *(undefined4 *)(iVar12 + 8);
    param_2[9] = uVar5;
    param_2[10] = uVar8;
    param_2[0xb] = uVar10;
    uVar5 = *(undefined4 *)(iVar12 + 0x1c);
    uVar8 = *(undefined4 *)(iVar12 + 0x20);
    uVar10 = *(undefined4 *)(iVar12 + 0x24);
    param_2[0xc] = *(undefined4 *)(iVar12 + 0x18);
    param_2[0xd] = uVar5;
    param_2[0xe] = uVar8;
    param_2[0xf] = uVar10;
  }
  iVar9 = 0x28;
  bVar2 = false;
  while( true ) {
    uVar7 = iVar9 + 1 + iVar12;
    uVar3 = uVar7 - *(uint *)(param_1 + 0xa8);
    if (*(uint *)(param_1 + 0xa8) <= uVar7) {
      uVar7 = *(uint *)(param_1 + 0x54);
      if (uVar7 - *(int *)(param_1 + 0x58) < uVar3) {
        if (uVar7 < uVar3) {
          return;
        }
        iVar12 = __pskb_pull_tail(param_1,uVar3 + (*(int *)(param_1 + 0x58) - uVar7));
        if (iVar12 == 0) {
          return;
        }
      }
    }
    iVar4 = *(int *)(param_1 + 0xa4);
    uVar3 = (uint)*(ushort *)(param_1 + 0x98);
    iVar12 = iVar4 + uVar3;
    if (0x3c < bVar1) break;
    switch(bVar1) {
    default:
      goto switchD_c06baed8_caseD_1;
    case 6:
    case 0x11:
    case 0x21:
      goto switchD_c06baed8_caseD_6;
    case 0x2c:
      bVar2 = true;
    case 0:
    case 0x2b:
    case 0x3c:
      bVar1 = *(byte *)(iVar12 + iVar9);
      iVar9 = iVar9 + (((byte *)(iVar12 + iVar9))[1] + 1) * 8;
      break;
    case 0x3a:
      if (!bVar2) {
        uVar7 = iVar9 + 2 + iVar12;
        if (*(uint *)(param_1 + 0xa8) <= uVar7) {
          uVar7 = uVar7 - *(uint *)(param_1 + 0xa8);
          uVar13 = *(uint *)(param_1 + 0x54);
          if (uVar13 - *(int *)(param_1 + 0x58) < uVar7) {
            if ((uVar13 < uVar7) ||
               (iVar12 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar13) + uVar7),
               iVar12 == 0)) goto LAB_c06baf98;
            iVar4 = *(int *)(param_1 + 0xa4);
            uVar3 = (uint)*(ushort *)(param_1 + 0x98);
          }
        }
        *(undefined1 *)(param_2 + 0x11) = *(undefined1 *)(iVar4 + iVar9 + uVar3);
        *(undefined1 *)((int)param_2 + 0x45) = *(undefined1 *)(iVar4 + iVar9 + uVar3 + 1);
      }
LAB_c06baf98:
      *(undefined1 *)((int)param_2 + 0xe) = 0x3a;
      return;
    }
  }
  if ((bVar1 + 0x7c & 0xfb) == 0) {
switchD_c06baed8_caseD_6:
    if (!bVar2) {
      uVar7 = iVar9 + 4 + iVar12;
      if (*(uint *)(param_1 + 0xa8) <= uVar7) {
        uVar7 = uVar7 - *(uint *)(param_1 + 0xa8);
        uVar13 = *(uint *)(param_1 + 0x54);
        if (uVar13 - *(int *)(param_1 + 0x58) < uVar7) {
          if ((uVar13 < uVar7) ||
             (iVar12 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar13) + uVar7),
             iVar12 == 0)) goto LAB_c06bafda;
          iVar4 = *(int *)(param_1 + 0xa4);
          uVar3 = (uint)*(ushort *)(param_1 + 0x98);
        }
      }
      puVar11 = (undefined2 *)(iVar4 + iVar9 + uVar3);
      if (param_3 == 0) {
        uVar6 = *(undefined2 *)(iVar4 + iVar9 + uVar3);
        puVar11 = puVar11 + 1;
      }
      else {
        uVar6 = puVar11[1];
      }
      *(undefined2 *)((int)param_2 + 0x46) = uVar6;
      *(undefined2 *)(param_2 + 0x11) = *puVar11;
    }
LAB_c06bafda:
    *(byte *)((int)param_2 + 0xe) = bVar1;
    return;
  }
switchD_c06baed8_caseD_1:
  *(byte *)((int)param_2 + 0xe) = bVar1;
  param_2[0x11] = 0;
  return;
}
