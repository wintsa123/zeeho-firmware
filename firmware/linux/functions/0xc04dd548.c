// 功能：把用户文件名格式化为 FAT 8.3 短名：做大小写转换、非法字符检查与去除、空格填充，处理前导点和 0xE5 转义，返回 -EINVAL 或成功。
// 名称：msdos_format_name
// 地址：0xc04dd548
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 msdos_format_name(byte *param_1,byte *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0x2e) {
    if (-1 < (int)((uint)*(byte *)(param_4 + 0x20) << 0x1c)) {
      return 0xffffffea;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  }
  if (param_2 == (byte *)0x0) {
    return 0xffffffea;
  }
  bVar12 = true;
  pbVar6 = param_3;
  do {
    pbVar8 = param_2;
    pbVar7 = param_1;
    cVar10 = *(char *)(param_4 + 0x1a);
    param_2 = pbVar8 + -1;
    param_1 = pbVar7 + 1;
    bVar1 = *pbVar7;
    uVar9 = (uint)bVar1;
    if (cVar10 == 'r') {
LAB_c04dd5f0:
      if (0x19 < uVar9 - 0x41) goto LAB_c04dd5a0;
      if (cVar10 == 's') {
        return 0xffffffea;
      }
LAB_c04dd5fc:
      bVar12 = uVar9 == 0x20;
      if (((int)((uint)*(byte *)(param_4 + 0x21) << 0x1e) < 0) || (0x19 < uVar9 - 0x61))
      goto LAB_c04dd5ce;
      *pbVar6 = bVar1 - 0x20;
    }
    else {
      pcVar3 = strchr("*?<>|\"",uVar9);
      if (pcVar3 != (char *)0x0) {
        return 0xffffffea;
      }
      uVar2 = 0;
      if (cVar10 != 's') goto LAB_c04dd5f0;
      pcVar3 = strchr("+=,; ",uVar9);
      if (pcVar3 != (char *)0x0) {
        return 0xffffffea;
      }
      uVar2 = 0;
      if (uVar9 - 0x41 < 0x1a) {
        return 0xffffffea;
      }
LAB_c04dd5a0:
      bVar13 = 0x39 < uVar9;
      if (uVar9 != 0x3a) {
        bVar13 = 0x1e < uVar9;
      }
      if (!bVar13 || (uVar9 == 0x3a || uVar9 == 0x1f)) {
        return 0xffffffea;
      }
      if (uVar9 == 0x5c) {
        return 0xffffffea;
      }
      if (!(param_3 == pbVar6 && uVar9 == 0xe5)) {
        pbVar5 = pbVar6;
        if (uVar9 != 0x2e) goto LAB_c04dd5fc;
        break;
      }
      bVar12 = false;
      uVar9 = 5;
      bVar1 = 5;
LAB_c04dd5ce:
      *pbVar6 = bVar1;
    }
    pbVar5 = pbVar6 + 1;
    if (param_2 == (byte *)0x0) break;
    pbVar6 = pbVar6 + 1;
    pbVar5 = pbVar6;
  } while ((int)pbVar6 - (int)param_3 < 8);
  if (bVar12) {
    return 0xffffffea;
  }
  cVar10 = *(char *)(param_4 + 0x1a);
  if ((cVar10 == 's') && (param_2 != (byte *)0x0 && uVar9 != 0x2e)) {
    bVar1 = *param_1;
    param_2 = pbVar8 + -2;
    param_1 = pbVar7 + 2;
    if (bVar1 != 0x2e) {
      return 0xffffffea;
    }
  }
  else if (uVar9 != 0x2e) {
    if (param_2 != (byte *)0x0) {
      pbVar7 = param_1 + (int)param_2;
      pbVar6 = param_1;
      do {
        param_2 = pbVar7 + (-1 - (int)pbVar6);
        param_1 = pbVar6 + 1;
        if (*pbVar6 == 0x2e) goto LAB_c04dd6bc;
        pbVar6 = param_1;
      } while (param_1 != pbVar7);
    }
    goto LAB_c04dd65e;
  }
LAB_c04dd6bc:
  iVar4 = (int)pbVar5 - (int)param_3;
  pbVar6 = pbVar5;
  if (iVar4 < 8) {
    do {
      pbVar6 = pbVar5 + 1;
      *pbVar5 = 0x20;
      iVar4 = (int)pbVar6 - (int)param_3;
      pbVar5 = pbVar6;
    } while (iVar4 < 8);
    cVar10 = *(char *)(param_4 + 0x1a);
  }
  if (0 < (int)param_2) {
    if (10 < iVar4) {
      if (cVar10 == 's') {
        return 0xffffffea;
      }
      return 0;
    }
    bVar12 = false;
    pbVar7 = param_2;
    pbVar5 = pbVar6;
    while( true ) {
      bVar1 = *param_1;
      uVar9 = (uint)bVar1;
      pbVar7 = pbVar7 + -1;
      if (cVar10 != 'r') {
        pcVar3 = strchr("*?<>|\"",uVar9);
        if (pcVar3 != (char *)0x0) {
          return 0xffffffea;
        }
        uVar2 = 0;
        if (cVar10 == 's') {
          pcVar3 = strchr("+=,; ",uVar9);
          uVar2 = 0;
          if (pcVar3 != (char *)0x0) {
            return 0xffffffea;
          }
        }
      }
      bVar13 = 0x39 < uVar9;
      bVar11 = uVar9 == 0x3a;
      if (!bVar11) {
        bVar13 = 0x1e < uVar9;
      }
      if (!bVar13 || (bVar11 || uVar9 == 0x1f)) {
        uVar2 = 1;
      }
      if (bVar13 && (!bVar11 && uVar9 != 0x1f)) {
        uVar2 = 0;
      }
      if (uVar9 == 0x5c) {
        uVar2 = uVar2 | 1;
      }
      if (uVar2 != 0) {
        return 0xffffffea;
      }
      if (uVar9 == 0x2e) {
        if (cVar10 == 's') {
          return 0xffffffea;
        }
        if (bVar12) {
          return 0xffffffea;
        }
        goto LAB_c04dd65e;
      }
      bVar12 = uVar9 - 0x41 == 0x19;
      if (uVar9 - 0x41 < 0x1a) {
        bVar12 = cVar10 == 's';
      }
      if (bVar12) {
        return 0xffffffea;
      }
      bVar12 = uVar9 == 0x20;
      if ((-1 < (int)((uint)*(byte *)(param_4 + 0x21) << 0x1e)) && (uVar9 - 0x61 < 0x1a)) {
        bVar1 = bVar1 - 0x20;
      }
      *pbVar5 = bVar1;
      if ((pbVar7 == (byte *)0x0) ||
         (uVar2 = (int)(pbVar6 + ((int)param_2 - (int)pbVar7)) - (int)param_3, 10 < (int)uVar2))
      break;
      cVar10 = *(char *)(param_4 + 0x1a);
      param_1 = param_1 + 1;
      pbVar5 = pbVar5 + 1;
    }
    if (uVar9 == 0x20) {
      return 0xffffffea;
    }
    cVar10 = *(char *)(param_4 + 0x1a);
    pbVar6 = pbVar6 + ((int)param_2 - (int)pbVar7);
    param_2 = pbVar7;
  }
  pbVar5 = pbVar6;
  if (param_2 != (byte *)0x0 && cVar10 == 's') {
    return 0xffffffea;
  }
LAB_c04dd65e:
  if (10 < (int)pbVar5 - (int)param_3) {
    return 0;
  }
  do {
    pbVar6 = pbVar5 + 1;
    *pbVar5 = 0x20;
    pbVar5 = pbVar6;
  } while ((int)pbVar6 - (int)param_3 < 0xb);
  return 0;
}
