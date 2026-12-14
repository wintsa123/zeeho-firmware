// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57eac、FUN_00f19ce4、FUN_00f57ed8、FUN_00f57e6c、FUN_00f11648，使用字符串 "no <mtd-id> identifier "，并访问全局量 DAT_00f83bc8，根据条件分支处理。
// 名称：FUN_00f11698
// 地址：0xf11698
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f11698(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *******pppppppiVar6;
  int ******ppppppiVar7;
  short sVar8;
  int ******ppppppiVar9;
  undefined4 *puVar10;
  int *******pppppppiVar11;
  char *pcVar12;
  char *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  int ******local_58;
  int ******ppppppiStack_54;
  int ******local_50;
  int ******ppppppiStack_4c;
  char *local_2c;
  int *******local_28;
  int *******local_24;

  local_28 = (int *******)&local_28;
  *param_3 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  local_24 = local_28;
  iVar3 = FUN_00f57eac(param_1,0x3a);
  if (iVar3 == 0) {
    pcVar4 = "no <mtd-id> identifier\n";
  }
  else {
    pcVar4 = (char *)(iVar3 + 1);
    iVar3 = iVar3 - param_1;
    puVar10 = _DAT_00f83bc8;
    while( true ) {
      if (puVar10 == (undefined4 *)&DAT_00f83bc8) {
        FUN_00f19ce4("invalid mtd device \'%.*s\'\n",iVar3,param_1);
        return 1;
      }
      iVar5 = FUN_00f57ed8(puVar10[6]);
      if ((iVar3 == iVar5) && (iVar5 = FUN_00f57e6c(puVar10[6],param_1,iVar3), iVar5 == 0)) break;
      puVar10 = (undefined4 *)*puVar10;
    }
    iVar3 = FUN_00f11648(*(undefined1 *)(puVar10 + 2),*(undefined1 *)((int)puVar10 + 9));
    if (iVar3 == 0) {
      local_50 = (int ******)0x0;
      ppppppiStack_4c = (int ******)0x0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x14);
      local_50 = (int ******)(*(uint *)(iVar3 + 0x18) + *(uint *)(iVar3 + 0x10));
      ppppppiStack_4c =
           (int ******)
           (*(int *)(iVar3 + 0x1c) + *(int *)(iVar3 + 0x14) +
           (uint)CARRY4(*(uint *)(iVar3 + 0x18),*(uint *)(iVar3 + 0x10)));
    }
    bVar2 = true;
    sVar8 = 0;
    while ((*pcVar4 != '\0' && (*pcVar4 != ';'))) {
      if (*pcVar4 == '-') {
        local_2c = pcVar4 + 1;
        lVar14 = -1;
      }
      else {
        local_2c = pcVar4;
        lVar14 = FUN_00f10974(pcVar4,&local_2c);
        iVar3 = (int)((ulonglong)lVar14 >> 0x20);
        if (iVar3 == 0 && (uint)lVar14 < 0x1000) {
          FUN_00f19ce4("partition size too small (%llx)\n",iVar3,(uint)lVar14,iVar3);
          goto LAB_00f11a24;
        }
      }
      ppppppiStack_54 = (int ******)((ulonglong)lVar14 >> 0x20);
      local_58 = (int ******)lVar14;
      if (*local_2c == '@') {
        local_2c = local_2c + 1;
        uVar15 = FUN_00f10974(local_2c,&local_2c);
      }
      else {
        uVar15 = 0xffffffffffffffff;
      }
      if (*local_2c == '(') {
        pcVar12 = local_2c + 1;
        local_2c = pcVar12;
        local_2c = (char *)FUN_00f57eac(pcVar12,0x29);
        if (local_2c == (char *)0x0) {
          pcVar4 = "no closing ) found in partition name\n";
        }
        else {
          pcVar13 = local_2c + (1 - (int)pcVar12);
          if (pcVar13 != (char *)0x1) {
            local_2c = local_2c + 1;
            goto LAB_00f11874;
          }
          pcVar4 = "empty partition name\n";
        }
LAB_00f118cc:
        FUN_00f19ce4(pcVar4);
        goto LAB_00f11a24;
      }
      pcVar13 = (char *)0x16;
      pcVar12 = (char *)0x0;
LAB_00f11874:
      iVar3 = FUN_00f57e6c(local_2c,"ro",2);
      if (iVar3 == 0) {
        local_2c = local_2c + 2;
      }
      cVar1 = *local_2c;
      if (cVar1 == ',') {
        if (lVar14 == -1) {
          pcVar4 = "no partitions allowed after a fill-up partition\n";
          goto LAB_00f118cc;
        }
        local_2c = local_2c + 1;
      }
      else if (cVar1 != ';' && cVar1 != '\0') {
        FUN_00f19ce4("unexpected character \'%c\' at the end of partition\n");
        goto LAB_00f11a24;
      }
      pcVar4 = local_2c;
      pppppppiVar6 = (int *******)FUN_00f1a4a8(pcVar13 + 0x30);
      if (pppppppiVar6 == (int *******)0x0) {
        pcVar4 = "out of memory\n";
        goto LAB_00f118cc;
      }
      FUN_00f57fa0(pppppppiVar6,0,pcVar13 + 0x30);
      *(longlong *)(pppppppiVar6 + 4) = lVar14;
      *(undefined8 *)(pppppppiVar6 + 6) = uVar15;
      pppppppiVar6[9] = (int ******)(uint)(iVar3 == 0);
      pppppppiVar11 = pppppppiVar6 + 0xc;
      pppppppiVar6[2] = (int ******)pppppppiVar11;
      if (pcVar12 == (char *)0x0) {
        FUN_00f58d88(pppppppiVar11,"0x%08llx@0x%08llx",local_58,ppppppiStack_54,uVar15);
      }
      else {
        FUN_00f57d98(pppppppiVar11,pcVar12,pcVar13 + -1);
      }
      *(bool *)(pppppppiVar6 + 3) = pcVar12 == (char *)0x0;
      ((char *)((int)pppppppiVar6[2] + (int)pcVar13))[-1] = '\0';
      *pppppppiVar6 = (int ******)pppppppiVar6;
      pppppppiVar6[1] = (int ******)pppppppiVar6;
      if (pppppppiVar6 == (int *******)0x0) goto LAB_00f11a24;
      local_58 = pppppppiVar6[6];
      ppppppiStack_54 = pppppppiVar6[7];
      if (ppppppiStack_54 == (int ******)0xffffffff && local_58 == (int ******)0xffffffff) {
        pppppppiVar6[6] = local_50;
        pppppppiVar6[7] = ppppppiStack_4c;
        local_58 = local_50;
        ppppppiStack_54 = ppppppiStack_4c;
      }
      iVar3 = FUN_00f109f4(puVar10,pppppppiVar6);
      if (iVar3 != 0) goto LAB_00f11a24;
      local_50 = (int ******)((int)local_58 + (int)pppppppiVar6[4]);
      ppppppiStack_4c =
           (int ******)
           ((int)ppppppiStack_54 + (int)pppppppiVar6[5] +
           (uint)CARRY4((uint)local_58,(uint)pppppppiVar6[4]));
      *pppppppiVar6 = (int ******)&local_28;
      pppppppiVar6[1] = (int ******)local_24;
      *local_24 = (int ******)pppppppiVar6;
      local_24 = pppppppiVar6;
      sVar8 = sVar8 + 1;
      if (pcVar4 == (char *)0x0) goto LAB_00f11a30;
      bVar2 = false;
    }
    if (bVar2) {
LAB_00f11a24:
      FUN_00f108b4(&local_28);
      return 1;
    }
LAB_00f11a30:
    if (sVar8 == 0) {
      if (*(char *)(puVar10 + 2) == '\x02') {
        pcVar4 = "nand";
      }
      else {
        pcVar4 = "nor";
        if (*(char *)(puVar10 + 2) == '\x04') {
          pcVar4 = "onenand";
        }
      }
      FUN_00f19ce4("no partitions for device %s%d (%s)\n",pcVar4,*(undefined1 *)((int)puVar10 + 9),
                   puVar10[6]);
      return 1;
    }
    if (pcVar4 != (char *)0x0) {
      if (*pcVar4 == ';') {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pcVar4 + 1;
        }
      }
      else {
        if (*pcVar4 != '\0') {
          FUN_00f19ce4("unexpected character \'%c\' at the end of device\n");
          if (param_2 == (undefined4 *)0x0) {
            return 1;
          }
          *param_2 = 0;
          return 1;
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pcVar4;
        }
      }
    }
    iVar3 = FUN_00f1a4a8(0x18);
    if (iVar3 != 0) {
      FUN_00f57fa0(iVar3,0,0x18);
      *(undefined4 **)(iVar3 + 8) = puVar10;
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 0x10) = iVar3 + 0x10;
      pppppppiVar11 = (int *******)*local_28;
      *(undefined2 *)(iVar3 + 0xc) = 0;
      *(int *)(iVar3 + 0x14) = iVar3 + 0x10;
      *(int *)(iVar3 + 4) = iVar3;
      pppppppiVar6 = local_28;
      while( true ) {
        if ((int ********)pppppppiVar6 == &local_28) {
          *param_3 = iVar3;
          return 0;
        }
        ppppppiVar7 = *pppppppiVar6;
        ppppppiVar9 = pppppppiVar6[1];
        ppppppiVar7[1] = (int *****)ppppppiVar9;
        *ppppppiVar9 = (int *****)ppppppiVar7;
        *pppppppiVar6 = (int ******)0x0;
        pppppppiVar6[1] = (int ******)0x0;
        iVar5 = FUN_00f11110(iVar3);
        if (iVar5 != 0) break;
        pppppppiVar6 = pppppppiVar11;
        pppppppiVar11 = (int *******)*pppppppiVar11;
      }
      FUN_00f1122c(iVar3);
      return 1;
    }
    pcVar4 = "out of memory\n";
  }
  FUN_00f19ce4(pcVar4);
  return 1;
}
