// 功能：解析 ipsecrequests。
// 名称：parse_ipsecrequests
// 地址：0xc06c71b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 parse_ipsecrequests(int param_1,ushort *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  ushort *puVar12;
  undefined1 auStack_3c [24];

  puVar10 = param_2 + 8;
  if (0xf < (uint)*param_2 * 8) {
    uVar11 = (uint)*param_2 * 8 - 0x10;
    if (uVar11 < 0x10) {
      return 0;
    }
    if (0xf < param_2[8] && (int)(uint)param_2[8] <= (int)uVar11) {
      bVar8 = *(byte *)(param_1 + 0x117);
      while( true ) {
        if (5 < bVar8) {
          return 0xffffffd8;
        }
        if ((char)puVar10[2] == '\0') break;
        bVar1 = (byte)puVar10[1];
        if (bVar1 < 0x3d) {
          if (bVar1 < 0x2b) {
            return 0xffffffea;
          }
          if ((1 << (uint)(byte)(bVar1 - 0x2b) & 0x20181U) == 0) {
            return 0xffffffea;
          }
        }
        else if (bVar1 != 0x6c) {
          return 0xffffffea;
        }
        iVar9 = param_1 + 0x120 + (uint)bVar8 * 0x40;
        *(byte *)(iVar9 + 0x14) = bVar1;
        if (3 < (byte)puVar10[2]) {
          return 0xffffffea;
        }
        uVar6 = *(uint *)(&DAT_c06fd480 + (uint)(byte)puVar10[2] * 4);
        if ((int)uVar6 < 0) {
          return 0xffffffea;
        }
        *(char *)(iVar9 + 0x30) = (char)uVar6;
        if (*(char *)((int)puVar10 + 5) == '\x01') {
          *(undefined1 *)(iVar9 + 0x32) = 1;
LAB_c06c7276:
          if ((uVar6 & 0xff) == 1) {
LAB_c06c7338:
            puVar12 = puVar10 + 8;
            iVar7 = *puVar10 - 0x10;
            if (iVar7 < 2) {
              return 0xffffffea;
            }
            if (puVar10[8] == 2) {
              if (iVar7 < 0x20) {
                return 0xffffffea;
              }
            }
            else if ((puVar10[8] == 10) && (iVar7 < 0x38)) {
              return 0xffffffea;
            }
            uVar6 = pfkey_sockaddr_extract(puVar12,iVar9 + 0x18);
            if (uVar6 == 0) {
              return 0xffffffea;
            }
            if ((uVar6 & 0xffff) == 2) {
              puVar12 = puVar10 + 0x10;
            }
            else if ((uVar6 & 0xffff) == 10) {
              puVar12 = puVar10 + 0x16;
            }
            uVar4 = pfkey_sockaddr_extract(puVar12,iVar9);
            uVar5 = (undefined2)uVar6;
            if (uVar6 != uVar4) {
              return 0xffffffea;
            }
          }
          else {
            uVar5 = *(undefined2 *)(param_1 + 0x118);
          }
        }
        else {
          if (*(char *)((int)puVar10 + 5) != '\x03') goto LAB_c06c7276;
          uVar4 = *(uint *)(puVar10 + 4);
          *(uint *)(iVar9 + 0x2c) = uVar4;
          if (uVar4 < 0x4000) {
            if (uVar4 != 0) goto LAB_c06c7276;
          }
          else {
            *(undefined4 *)(iVar9 + 0x2c) = 0;
          }
          iVar7 = DAT_c0833dd0;
          while( true ) {
            DAT_c0833dd0 = DAT_c0833dd0 + 1;
            if (DAT_c0833dd0 == 0) {
              DAT_c0833dd0 = 0x4000;
            }
            xfrm_policy_walk_init(auStack_3c,0);
            iVar3 = xfrm_policy_walk(&DAT_c082e2c8,auStack_3c,0xc06c4861,&DAT_c0833dd0);
            xfrm_policy_walk_done(auStack_3c,&DAT_c082e2c8);
            iVar2 = DAT_c0833dd0;
            if (iVar3 != -0x11) break;
            if (iVar7 == DAT_c0833dd0) {
              *(undefined4 *)(iVar9 + 0x2c) = 0;
              return 0xffffff97;
            }
          }
          *(int *)(iVar9 + 0x2c) = DAT_c0833dd0;
          if (iVar2 == 0) {
            return 0xffffff97;
          }
          if (*(char *)(iVar9 + 0x30) == '\x01') goto LAB_c06c7338;
          uVar5 = *(undefined2 *)(param_1 + 0x118);
        }
        *(undefined2 *)(iVar9 + 0x28) = uVar5;
        *(undefined1 *)(iVar9 + 0x33) = 1;
        bVar8 = *(char *)(param_1 + 0x117) + 1;
        *(byte *)(param_1 + 0x117) = bVar8;
        uVar11 = uVar11 - *puVar10;
        puVar10 = (ushort *)((int)puVar10 + (uint)*puVar10);
        if (uVar11 < 0x10) {
          return 0;
        }
        if ((int)uVar11 < (int)(uint)*puVar10 || *puVar10 < 0x10) {
          return 0xffffffea;
        }
      }
    }
  }
  return 0xffffffea;
}
