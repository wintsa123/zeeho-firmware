// 功能：按用户模式字符串查询并尝试应用显示模式：未给模式表时使用默认表 DAT_c06eb164（数量 60），未给默认模式时用首项；无模式串时先试默认模式返回 3，否则逐个尝试候选模式，成功返回 4；解析模式串中的宽度 x、高度、刷新率 @、bpp（-）及 M/R/i/m/p/x 等修饰符，M 前缀时用 fb_find_mode_cvt 生成时序并由 fb_try_mode 试设；再在模式表中按名称精确匹配或按宽高/bpp 定位候选，综合刷新率、隔行标志等差异打分选出最优，找不到最优时按分辨率最接近再选一次，最后 fb_try_mode 应用；匹配成功返回 1/2 等对应来源码，全部失败返回 0。
// 名称：fb_find_mode
// 地址：0xc054c234
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint fb_find_mode(undefined4 param_1,int param_2,char *param_3,undefined4 *param_4,uint param_5,
                 undefined4 *param_6,int param_7)

{
  char *pcVar1;
  size_t sVar2;
  size_t __n;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  undefined4 uVar14;
  uint uVar15;
  bool bVar16;
  uint uStack_9c;
  int iStack_98;
  uint uStack_94;
  int iStack_90;
  uint uStack_8c;
  int iStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_78;
  char *pcStack_70;
  undefined1 auStack_60 [4];
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_30;

  if (param_4 == (undefined4 *)0x0) {
    param_5 = 0x3c;
    param_4 = &DAT_c06eb164;
  }
  if (param_6 == (undefined4 *)0x0) {
    param_6 = param_4;
  }
  if (param_7 == 0) {
    param_7 = 8;
  }
  pcStack_70 = param_3;
  if ((param_3 == (char *)0x0) && (pcStack_70 = _DAT_c0848168, _DAT_c0848168 == (char *)0x0)) {
    iVar12 = fb_try_mode(param_1,param_2,param_6,param_7);
    if (iVar12 == 0) {
      return 3;
    }
    if (param_5 == 0) {
      return 0;
    }
    goto LAB_c054c4da;
  }
  __n = strlen(pcStack_70);
  iStack_90 = param_7;
  if (__n == 0) {
    uVar9 = 0;
    uVar15 = 0;
    uStack_94 = 0;
    uStack_84 = 0;
    uStack_8c = 0;
    uStack_80 = 0;
  }
  else {
    uVar11 = 0;
    uVar15 = 0;
    uVar14 = 0;
    uStack_8c = 0;
    uStack_84 = 0;
    uStack_9c = 0;
    iStack_88 = 0;
    uStack_94 = 0;
    uStack_80 = 0;
    pcVar13 = pcStack_70 + __n;
    uVar9 = 0;
    sVar2 = __n - 1;
    sVar4 = __n;
LAB_c054c2a6:
    do {
      __n = sVar2;
      pcVar1 = pcVar13 + -1;
      switch(*pcVar1) {
      case '-':
        if (uVar9 != 0 || uVar15 != 0) goto LAB_c054c778;
        iStack_90 = simple_strtol(pcVar13,0,10);
        uVar15 = uVar11 | uStack_9c;
        if (uVar15 == 0) {
          uVar15 = 1;
          uStack_9c = 0;
        }
        uVar11 = 0;
        pcVar13 = pcVar1;
        uVar9 = uVar11;
        sVar2 = __n - 1;
        sVar4 = __n;
        if (__n == 0) goto LAB_c054c526;
        goto LAB_c054c2a6;
      default:
        uVar15 = 0;
        __n = sVar4;
        uVar9 = uVar15;
        goto joined_r0xc054c35e;
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
        goto switchD_c054c2b2_caseD_30;
      case '@':
        if ((uVar9 == 0 && uStack_80 == 0) && uVar15 == 0) {
          iStack_88 = simple_strtol(pcVar13,0,10);
          uStack_80 = uVar11 | uStack_9c;
          if (uStack_80 == 0) {
            uStack_80 = 1;
            uStack_9c = 0;
          }
          uVar9 = 0;
          uVar15 = 0;
          sVar4 = __n;
          uVar11 = uVar9;
          break;
        }
LAB_c054c778:
        uVar15 = 0;
        uVar9 = uVar15;
        goto joined_r0xc054c35e;
      case 'M':
        if (uVar9 == 0) {
          uVar11 = 1;
        }
        break;
      case 'R':
        if (uVar11 == 0) {
          uStack_9c = 1;
        }
        break;
      case 'i':
        if (uVar11 != 0) goto switchD_c054c2b2_caseD_30;
        uStack_8c = 1;
        uStack_84 = 1;
        break;
      case 'm':
        if (uVar11 == 0) {
          uVar14 = 1;
        }
        break;
      case 'p':
        if (uVar11 == 0) {
          uStack_8c = 0;
          uStack_84 = 1;
        }
        break;
      case 'x':
        if (uVar9 != 0) {
          uVar15 = 0;
          __n = sVar4;
          uVar9 = uVar15;
          goto joined_r0xc054c35e;
        }
        uStack_94 = simple_strtol(pcVar13,0,10);
        uVar9 = 1;
switchD_c054c2b2_caseD_30:
      }
      bVar16 = __n != 0;
      pcVar13 = pcVar1;
      sVar2 = __n - 1;
      __n = sVar4;
    } while (bVar16);
LAB_c054c526:
    uVar15 = 0;
    if (uVar9 != 0) {
      uVar15 = simple_strtol(pcStack_70,0,10);
    }
joined_r0xc054c35e:
    if (uVar11 != 0) {
      __memzero(auStack_60,0x38);
      iStack_5c = iStack_88;
      if (iStack_88 == 0) {
        iStack_5c = 0x3c;
      }
      if (uStack_8c == 0) {
        uStack_30 = uStack_30 & 0xfffffffe;
      }
      else {
        uStack_30 = uStack_30 | 1;
      }
      uStack_58 = uVar15;
      uStack_54 = uStack_94;
      iVar12 = fb_find_mode_cvt(auStack_60,uVar14,uStack_9c);
      if ((iVar12 == 0) && (iVar12 = fb_try_mode(param_1,param_2,auStack_60,iStack_90), iVar12 == 0)
         ) {
        return uVar11;
      }
    }
    if (uStack_80 != 0) goto LAB_c054c36a;
  }
  if ((((param_4 == &DAT_c06eb164) || (*(short *)(param_2 + 0x186) == 0)) ||
      (*(short *)(param_2 + 0x188) == 0)) ||
     ((*(int *)(param_2 + 0x170) == 0 || (*(int *)(param_2 + 0x174) == 0)))) {
    iStack_88 = 0x3c;
  }
  else if (*(int *)(param_2 + 0x17c) == 0) {
    iStack_88 = 0x3c;
  }
  else {
    iStack_88 = 1000;
  }
LAB_c054c36a:
  if (param_5 == 0) {
    iVar12 = fb_try_mode(param_1,param_2,param_6,param_7);
    if (iVar12 == 0) {
      return 3;
    }
    return 0;
  }
  iVar12 = 0;
  uStack_78 = 0xffffffff;
  iStack_98 = -1;
  puVar10 = param_4;
  do {
    pcVar13 = (char *)*puVar10;
    if (((pcVar13 == (char *)0x0) || (iVar3 = strncmp(pcStack_70,pcVar13,__n), iVar3 != 0)) ||
       (sVar4 = strlen(pcVar13), sVar4 != __n)) {
      if (uVar9 != 0) {
        if (puVar10[2] == uVar15) {
          if (puVar10[3] == uStack_94) goto LAB_c054c3dc;
        }
      }
    }
    else {
LAB_c054c3dc:
      iVar3 = fb_try_mode(param_1,param_2,puVar10,iStack_90);
      if (iVar3 == 0) {
        uVar11 = puVar10[1] - iStack_88;
        if ((int)uVar11 < 0) {
          uVar11 = -uVar11;
        }
        if (uStack_84 != 0) {
          iVar3 = (puVar10[0xc] & 1) - uStack_8c;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          uVar11 = uVar11 + iVar3;
        }
        uVar5 = uStack_84 ^ 1;
        if ((puVar10[0xc] & 1) == uStack_8c) {
          uVar5 = 1;
        }
        if (puVar10[1] == iStack_88) {
          uVar6 = uStack_80;
        }
        else {
          uVar6 = 0;
        }
        if ((uVar5 & uVar6) != 0) {
          return 1;
        }
        if (uVar11 < uStack_78) {
          iStack_98 = iVar12;
          uStack_78 = uVar11;
        }
      }
    }
    if (param_5 == iVar12 + 1U) break;
    puVar10 = puVar10 + 0xe;
    iVar12 = iVar12 + 1;
  } while( true );
  if (iStack_98 != -1) {
    fb_try_mode(param_1,param_2,param_4 + iStack_98 * 0xe,iStack_90);
    return uStack_80 + 1;
  }
  uVar11 = (uVar15 + uStack_94) * 2;
  iStack_98 = -1;
  iVar3 = 0;
  puVar10 = param_4;
  do {
    iVar7 = fb_try_mode(param_1,param_2,puVar10,iStack_90);
    if (iVar7 == 0) {
      iVar7 = puVar10[2] - uVar15;
      iVar8 = puVar10[3] - uStack_94;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      uVar9 = iVar7 + iVar8;
      if ((uint)puVar10[3] < uStack_94 || (uint)puVar10[2] < uVar15) {
        uVar9 = uVar9 + uVar15 + uStack_94;
      }
      if (uVar9 < uVar11) {
        iStack_98 = iVar3;
        uVar11 = uVar9;
      }
    }
    bVar16 = iVar3 != iVar12;
    puVar10 = puVar10 + 0xe;
    iVar3 = iVar3 + 1;
  } while (bVar16);
  if (iStack_98 != -1) {
    fb_try_mode(param_1,param_2,param_4 + iStack_98 * 0xe,iStack_90);
    return 5;
  }
  iVar12 = fb_try_mode(param_1,param_2,param_6,param_7);
  if (iVar12 == 0) {
    return 3;
  }
LAB_c054c4da:
  uVar11 = 0;
  do {
    uVar11 = uVar11 + 1;
    iVar12 = fb_try_mode(param_1,param_2,param_4,param_7);
    if (iVar12 == 0) {
      return 4;
    }
    param_4 = param_4 + 0xe;
  } while (uVar11 < param_5);
  return 0;
}
