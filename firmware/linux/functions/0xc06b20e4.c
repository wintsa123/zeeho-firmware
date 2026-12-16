// 功能：添加 grec。
// 名称：add_grec
// 地址：0xc06b20e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int add_grec(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_34;
  int aiStack_2c [2];

  piVar12 = *(int **)(param_2 + 0x10);
  aiStack_2c[0] = 0;
  if (*(int *)(param_2 + 0x48) << 0x1c < 0) {
    return param_1;
  }
  uVar8 = *(uint *)(*piVar12 + 0x150);
  if (uVar8 < 0x500) {
    return param_1;
  }
  uVar3 = param_3 - 1;
  uVar9 = (uint)((param_3 - 2U & 0xfffffffd) == 0);
  if (param_5 == 0) {
    puStack_34 = (undefined4 *)(param_2 + 0x18);
    iVar10 = *(int *)(param_2 + 0x18);
  }
  else {
    puStack_34 = (undefined4 *)(param_2 + 0x1c);
    iVar10 = *(int *)(param_2 + 0x1c);
  }
  if (iVar10 == 0) {
    uVar4 = 0;
LAB_c06b234c:
    if (param_3 - 5U < 2) {
      return param_1;
    }
    if (*(char *)(param_2 + 0x24) != '\0') {
LAB_c06b236a:
      iVar10 = param_1;
      if ((param_1 != 0) &&
         ((*(int *)(param_1 + 0x58) != 0 ||
          ((uint)((*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c)) - *(int *)(param_1 + 0x88))
           < 0x14)))) {
        iVar10 = 0;
        mld_sendpack(param_1);
      }
      param_1 = add_grhead(iVar10,param_2,param_3,aiStack_2c,uVar8);
      goto LAB_c06b221c;
    }
    if (uVar3 < 2) {
      param_6 = param_6 | 1;
    }
    if (param_6 != 0) goto LAB_c06b236a;
    if (aiStack_2c[0] == 0) {
      return param_1;
    }
  }
  else {
    if (param_1 != 0) {
      iVar10 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
      uVar4 = uVar9;
      if (iVar10 == 0) {
        uVar4 = 0;
      }
      if ((uVar4 != 0) && (*(short *)(iVar10 + 6) != 0)) {
        if (*(int *)(param_1 + 0x58) == 0) {
          iVar10 = *(int *)(param_2 + 0x18);
          iVar16 = (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c)) - *(int *)(param_1 + 0x88);
          if (iVar10 == 0) {
            iVar10 = 0x14;
          }
          else {
LAB_c06b2310:
            iVar13 = 0;
            do {
              uVar18 = is_in(param_2,iVar10,param_3,param_4,param_5);
              if ((int)uVar18 != 0) {
                iVar13 = iVar13 + 1;
              }
              iVar10 = *(int *)((ulonglong)uVar18 >> 0x20);
            } while (iVar10 != 0);
            iVar10 = iVar13 * 0x10 + 0x14;
          }
          if (iVar10 <= iVar16) goto LAB_c06b2156;
        }
        else {
          iVar10 = *(int *)(param_2 + 0x18);
          iVar16 = 0;
          if (iVar10 != 0) goto LAB_c06b2310;
        }
        mld_sendpack(param_1);
        param_1 = mld_newpack(piVar12,uVar8);
      }
    }
LAB_c06b2156:
    if ((undefined4 *)*puStack_34 == (undefined4 *)0x0) {
      uVar4 = 0;
      goto LAB_c06b234c;
    }
    uVar4 = 0;
    iStack_50 = 0;
    uVar17 = 1;
    puStack_4c = (undefined4 *)0x0;
    puVar15 = (undefined4 *)*puStack_34;
    do {
      while( true ) {
        puVar14 = puVar15;
        puVar15 = (undefined4 *)*puVar14;
        iVar10 = is_in(param_2,puVar14,param_3,param_4,param_5);
        if (iVar10 != 0) break;
joined_r0xc06b22da:
        puStack_4c = puVar14;
        if (puVar15 == (undefined4 *)0x0) goto LAB_c06b2212;
      }
      if (param_4 == 0) {
        if ((*(char *)(param_2 + 0x24) == '\0') || (1 < param_3 - 5U)) goto LAB_c06b21ae;
LAB_c06b22b4:
        cVar7 = *(char *)((int)puVar14 + 0x1e);
        if (cVar7 == '\0') goto LAB_c06b21ae;
LAB_c06b223e:
        *(char *)((int)puVar14 + 0x1e) = cVar7 + -1;
        uVar6 = (param_5 | param_4) & 1;
        if ((char)(cVar7 + -1) != '\0') {
          uVar6 = 0;
        }
        if (uVar6 != 0) {
          puVar1 = puStack_4c;
          if (puStack_4c == (undefined4 *)0x0) {
            puVar1 = puStack_34;
          }
          *puVar1 = *puVar14;
          kfree(puVar14);
          puVar14 = puStack_4c;
        }
        goto joined_r0xc06b22da;
      }
      if ((*(int *)(param_2 + 0x20) == 0) && (param_3 - 5U < 2)) goto LAB_c06b22b4;
LAB_c06b21ae:
      if (uVar3 < 2) {
        *(undefined1 *)(puVar14 + 7) = 0;
      }
      if (((param_1 == 0) || (*(int *)(param_1 + 0x58) != 0)) ||
         ((uint)((*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c)) - *(int *)(param_1 + 0x88)) <
          uVar17 * 0x14 + 0x10)) {
        if ((uVar9 & (uVar17 ^ 1)) != 0) break;
        if (aiStack_2c[0] != 0) {
          *(ushort *)(aiStack_2c[0] + 2) =
               (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
        }
        if (param_1 != 0) {
          mld_sendpack(param_1);
        }
        uVar4 = 0;
        param_1 = mld_newpack(piVar12,uVar8);
LAB_c06b2284:
        param_1 = add_grhead(param_1,param_2,param_3,aiStack_2c,uVar8);
        if (param_1 == 0) {
          return 0;
        }
      }
      else if (uVar17 != 0) goto LAB_c06b2284;
      puVar1 = (undefined4 *)skb_put(param_1,0x10);
      uVar4 = uVar4 + 1;
      iStack_50 = iStack_50 + 1;
      uVar2 = puVar14[2];
      uVar5 = puVar14[3];
      uVar11 = puVar14[4];
      *puVar1 = puVar14[1];
      puVar1[1] = uVar2;
      puVar1[2] = uVar5;
      puVar1[3] = uVar11;
      if ((param_3 - 5U < 2) && (cVar7 = *(char *)((int)puVar14 + 0x1e), cVar7 != '\0')) {
        uVar17 = 0;
        goto LAB_c06b223e;
      }
      uVar17 = 0;
      puStack_4c = puVar14;
    } while (puVar15 != (undefined4 *)0x0);
LAB_c06b2212:
    if (iStack_50 == 0) goto LAB_c06b234c;
LAB_c06b221c:
    if (aiStack_2c[0] == 0) goto LAB_c06b2228;
  }
  *(ushort *)(aiStack_2c[0] + 2) = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
LAB_c06b2228:
  if (uVar3 < 2) {
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) & 0xffffffef;
    return param_1;
  }
  return param_1;
}
