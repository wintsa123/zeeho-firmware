// 功能：FSM 状态机文本搜索：按前缀自转移表从 state 偏移逐字节推进匹配状态，状态达到模式长度时返回匹配起始位置，到达末尾返回 -1。
// 名称：fsm_find
// 地址：0xc0542db0
// 组件：Linux
// 反编译器：Ghidra 12.2

int fsm_find(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  ushort *puVar12;
  int iVar13;
  int iStack_38;
  int aiStack_2c [2];

  iVar13 = *param_2;
  uVar4 = (**(code **)(param_1 + 8))(iVar13,aiStack_2c,param_1,param_2);
  if (uVar4 == 0) {
    return -1;
  }
  cVar1 = *(char *)(param_1 + 0x16);
  uVar9 = 0;
LAB_c0542dde:
  uVar6 = *(uint *)(param_1 + 0x10);
  iStack_38 = uVar9 + iVar13;
  if (uVar6 == 0) {
LAB_c0542ee4:
    if (uVar9 < uVar4) {
      return -1;
    }
    iVar13 = iVar13 + uVar9;
    iVar5 = (**(code **)(param_1 + 8))(iVar13,aiStack_2c,param_1,param_2);
    if (iVar5 != 0) {
      return -1;
    }
LAB_c05430e4:
    *param_2 = iVar13;
    return iStack_38;
  }
  puVar10 = (ushort *)(param_1 + 0x18);
  uVar11 = 0;
LAB_c0542df2:
  uVar8 = (undefined1)puVar10[-1];
  if (uVar6 - 1 <= uVar11) goto LAB_c0542f9e;
LAB_c0542dfe:
  puVar12 = puVar10;
  uVar3 = uVar11 + 1;
  switch(uVar8) {
  case 0:
    break;
  case 1:
    goto switchD_c0542e08_caseD_1;
  case 2:
    goto switchD_c0542e08_caseD_2;
  case 3:
    goto switchD_c0542e08_caseD_3;
  case 4:
    goto switchD_c0542e08_caseD_4;
  default:
    goto switchD_c0542e08_default;
  }
switchD_c0542e08_caseD_0:
  if (uVar4 <= uVar9) {
    iVar13 = iVar13 + uVar9;
    uVar4 = (**(code **)(param_1 + 8))(iVar13,aiStack_2c,param_1,param_2);
    if (uVar4 == 0) {
      return -1;
    }
    uVar9 = 0;
  }
  if (puVar10[-2] == 0) {
    bVar2 = (uint)*(byte *)((int)puVar10 + -1) == (uint)*(byte *)(aiStack_2c[0] + uVar9);
  }
  else if ((puVar10[-2] & *(ushort *)(&DAT_c06ea600 + (uint)*(byte *)(aiStack_2c[0] + uVar9) * 2))
           == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    uVar6 = *(uint *)(param_1 + 0x10);
    uVar3 = uVar11 + 1;
switchD_c0542e08_default:
    uVar11 = uVar3;
    uVar9 = uVar9 + 1;
    puVar12 = puVar10;
LAB_c0542f88:
    puVar10 = puVar12 + 2;
    if (uVar6 <= uVar11) goto LAB_c0542ee4;
    uVar8 = (undefined1)puVar12[1];
    if (uVar11 < uVar6 - 1) goto LAB_c0542dfe;
LAB_c0542f9e:
    switch(uVar8) {
    case 0:
      goto switchD_c0542e08_caseD_0;
    case 1:
      goto switchD_c0542fa6_caseD_1;
    case 3:
      puVar12 = (ushort *)0x0;
switchD_c0542e08_caseD_3:
      if (uVar4 <= uVar9) {
        iVar13 = iVar13 + uVar9;
        uVar4 = (**(code **)(param_1 + 8))(iVar13,aiStack_2c,param_1,param_2);
        if (uVar4 == 0) {
          return -1;
        }
        uVar9 = 0;
      }
      if (puVar10[-2] == 0) {
        bVar2 = (uint)*(byte *)((int)puVar10 + -1) == (uint)*(byte *)(aiStack_2c[0] + uVar9);
      }
      else if ((puVar10[-2] &
               *(ushort *)(&DAT_c06ea600 + (uint)*(byte *)(aiStack_2c[0] + uVar9) * 2)) == 0) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (!bVar2) break;
      uVar9 = uVar9 + 1;
switchD_c0542e08_caseD_2:
      if (puVar12 != (ushort *)0x0) {
        if (uVar9 < uVar4) {
LAB_c0542e48:
          do {
            pbVar7 = (byte *)((uVar9 - 1) + aiStack_2c[0]);
            do {
              pbVar7 = pbVar7 + 1;
              uVar6 = (uint)*pbVar7;
              if (*puVar12 == 0) {
                if (*(byte *)((int)puVar12 + 3) == uVar6) goto LAB_c0542fd2;
              }
              else if ((*puVar12 & *(ushort *)(&DAT_c06ea600 + uVar6 * 2)) != 0) {
LAB_c0542fd2:
                uVar6 = *(uint *)(param_1 + 0x10);
                uVar11 = uVar11 + 1;
                puVar12 = puVar10;
                goto LAB_c0542f88;
              }
              if (puVar10[-2] == 0) {
                if (*(byte *)((int)puVar10 + -1) != uVar6) goto LAB_c0542fee;
              }
              else if ((puVar10[-2] & *(ushort *)(&DAT_c06ea600 + uVar6 * 2)) == 0)
              goto LAB_c0542fee;
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar4);
            iVar13 = iVar13 + uVar9;
            uVar4 = (**(code **)(param_1 + 8))(iVar13,aiStack_2c,param_1,param_2);
            uVar9 = 0;
            if (uVar4 == 0) {
              return -1;
            }
          } while( true );
        }
        iVar13 = iVar13 + uVar9;
        uVar4 = (**(code **)(param_1 + 8))(iVar13,aiStack_2c,param_1,param_2);
        uVar9 = 0;
        if (uVar4 != 0) goto LAB_c0542e48;
        goto LAB_c054306e;
      }
    case 2:
      iVar13 = iVar13 + uVar9;
      goto LAB_c05430e4;
    case 4:
      puVar12 = (ushort *)0x0;
switchD_c0542e08_caseD_4:
      if (uVar9 < uVar4) {
LAB_c0542f08:
        do {
          pbVar7 = (byte *)((uVar9 - 1) + aiStack_2c[0]);
          do {
            pbVar7 = pbVar7 + 1;
            uVar6 = (uint)*pbVar7;
            if (*puVar12 == 0) {
              if (*(byte *)((int)puVar12 + 3) == uVar6) goto LAB_c054300a;
            }
            else if ((*puVar12 & *(ushort *)(&DAT_c06ea600 + uVar6 * 2)) != 0) {
LAB_c054300a:
              iStack_38 = iVar13 + uVar9;
              uVar6 = *(uint *)(param_1 + 0x10);
              uVar11 = uVar11 + 1;
              puVar12 = puVar10;
              goto LAB_c0542f88;
            }
            if (puVar10[-2] == 0) {
              bVar2 = *(byte *)((int)puVar10 + -1) == uVar6;
            }
            else if ((puVar10[-2] & *(ushort *)(&DAT_c06ea600 + uVar6 * 2)) == 0) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            uVar9 = uVar9 + 1;
            if (!bVar2) {
              return -1;
            }
          } while (uVar9 < uVar4);
          iVar13 = iVar13 + uVar9;
          uVar4 = (**(code **)(param_1 + 8))(iVar13,aiStack_2c,param_1,param_2);
          uVar9 = 0;
          if (uVar4 == 0) {
            return -1;
          }
        } while( true );
      }
      iVar13 = iVar13 + uVar9;
      uVar4 = (**(code **)(param_1 + 8))(iVar13,aiStack_2c,param_1,param_2);
      uVar9 = 0;
      if (uVar4 != 0) goto LAB_c0542f08;
LAB_c054306e:
      uVar6 = *(uint *)(param_1 + 0x10);
      uVar11 = uVar11 + 1;
      uVar9 = uVar4;
      puVar12 = puVar10;
      goto LAB_c0542f88;
    default:
      uVar3 = uVar11 + 1;
      goto switchD_c0542e08_default;
    }
  }
LAB_c0542fee:
  if (cVar1 != '\x04') {
    return -1;
  }
  uVar9 = uVar9 + 1;
  goto LAB_c0542dde;
switchD_c0542fa6_caseD_1:
  uVar3 = uVar11 + 1;
switchD_c0542e08_caseD_1:
  uVar11 = uVar3;
  if (uVar9 < uVar4) goto LAB_c0542ebc;
  iVar13 = iVar13 + uVar9;
  uVar4 = (**(code **)(param_1 + 8))(iVar13,aiStack_2c,param_1,param_2);
  uVar6 = *(uint *)(param_1 + 0x10);
  if (uVar4 == 0) {
    uVar9 = 0;
    puVar12 = puVar10;
    goto LAB_c0542f88;
  }
  uVar9 = 0;
LAB_c0542ebc:
  uVar3 = uVar11;
  if (puVar10[-2] == 0) {
    if ((uint)*(byte *)((int)puVar10 + -1) == (uint)*(byte *)(aiStack_2c[0] + uVar9))
    goto switchD_c0542e08_default;
  }
  else if ((puVar10[-2] & *(ushort *)(&DAT_c06ea600 + (uint)*(byte *)(aiStack_2c[0] + uVar9) * 2))
           != 0) goto switchD_c0542e08_default;
  puVar10 = puVar10 + 2;
  if (uVar6 <= uVar11) goto LAB_c0542ee4;
  goto LAB_c0542df2;
}
