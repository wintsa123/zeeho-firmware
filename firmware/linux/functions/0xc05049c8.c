// 功能：devcgroup.access 写处理：解析 “a|b|c 主:次 权限” 形式的设备访问规则，校验 CAP_SYS_ADMIN 后按 a 行为切换或对自身及子孙 cgroup 增删/合并异常规则，解析失败返回 -EINVAL。
// 名称：devcgroup_access_write
// 地址：0xc05049c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0504c24) */
/* WARNING: Removing unreachable block (ram,0xc0504cb8) */
/* WARNING: Removing unreachable block (ram,0xc05049f4) */
/* WARNING: Removing unreachable block (ram,0xc0504c70) */
/* WARNING: Removing unreachable block (ram,0xc0504bec) */

int devcgroup_access_write(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 auStack_50 [12];
  undefined4 uStack_44;
  undefined4 uStack_40;
  short sStack_3c;
  ushort uStack_3a;

  mutex_lock(&DAT_c081aab8);
  iVar4 = of_css(param_1);
  iVar10 = *(int *)(*(int *)(*param_1 + 0x40) + 0x40);
  pcVar5 = (char *)strim(param_2);
  iVar11 = *(int *)(iVar4 + 0x24);
  iVar6 = capable(0x15);
  if (iVar6 == 0) {
LAB_c0504ce4:
    mutex_unlock(&DAT_c081aab8);
    return -1;
  }
  __memzero(&uStack_44,0x1c);
  cVar1 = *pcVar5;
  if (cVar1 == 'b') {
    sStack_3c = 1;
  }
  else {
    if (cVar1 != 'c') {
      if (cVar1 == 'a') {
        if (iVar10 == 1) {
          iVar6 = css_has_online_children(iVar4);
          if (iVar6 != 0) goto LAB_c0504a26;
          if (iVar11 != 0) {
            if (*(int *)(iVar11 + 0x70) != 1) goto LAB_c0504ce4;
            __dev_exception_clean(iVar4);
            *(undefined4 *)(iVar4 + 0x70) = 1;
            iVar6 = dev_exceptions_copy(iVar4 + 0x68,iVar11 + 0x68);
            if (iVar6 != 0) goto LAB_c0504b56;
            goto LAB_c0504bbc;
          }
        }
        else if ((iVar10 != 2) || (iVar6 = css_has_online_children(iVar4), iVar6 != 0))
        goto LAB_c0504a26;
        __dev_exception_clean(iVar4);
        *(int *)(iVar4 + 0x70) = iVar10;
        goto LAB_c0504bbc;
      }
      goto LAB_c0504a26;
    }
    sStack_3c = 2;
  }
  if (-1 < (int)((uint)(byte)(&DAT_c06e3e60)[(byte)pcVar5[1]] << 0x1a)) goto LAB_c0504a26;
  if ((byte)pcVar5[2] == 0x2a) {
    pbVar12 = (byte *)(pcVar5 + 3);
    uStack_44 = 0xffffffff;
  }
  else {
    if (9 < (byte)pcVar5[2] - 0x30) goto LAB_c0504a26;
    pbVar13 = (byte *)(pcVar5 + 2);
    __memzero(auStack_50,0xc);
    uVar8 = (uint)(byte)pcVar5[2];
    puVar7 = auStack_50;
    do {
      *puVar7 = (char)uVar8;
      pbVar13 = pbVar13 + 1;
      uVar8 = (uint)*pbVar13;
      if (9 < uVar8 - 0x30) {
        pbVar12 = pbVar13;
        break;
      }
      puVar7 = puVar7 + 1;
      pbVar12 = (byte *)(pcVar5 + 0xd);
    } while (pbVar13 != (byte *)(pcVar5 + 0xd));
    iVar6 = kstrtouint(auStack_50,10,&uStack_44);
    if (iVar6 != 0) goto LAB_c0504a26;
  }
  if (*pbVar12 != 0x3a) goto LAB_c0504a26;
  if (pbVar12[1] == 0x2a) {
    pbVar13 = pbVar12 + 2;
    uStack_40 = 0xffffffff;
  }
  else {
    if (9 < pbVar12[1] - 0x30) goto LAB_c0504a26;
    pbVar14 = pbVar12 + 1;
    __memzero(auStack_50);
    uVar8 = (uint)pbVar12[1];
    puVar7 = auStack_50;
    do {
      *puVar7 = (char)uVar8;
      pbVar14 = pbVar14 + 1;
      uVar8 = (uint)*pbVar14;
      if (9 < uVar8 - 0x30) {
        pbVar13 = pbVar14;
        break;
      }
      puVar7 = puVar7 + 1;
      pbVar13 = pbVar12 + 0xc;
    } while (pbVar14 != pbVar12 + 0xc);
    iVar6 = kstrtouint(auStack_50,10,&uStack_40);
    if (iVar6 != 0) goto LAB_c0504a26;
  }
  if ((int)((uint)(byte)(&DAT_c06e3e60)[*pbVar13] << 0x1a) < 0) {
    iVar6 = 0;
    do {
      pbVar13 = pbVar13 + 1;
      bVar2 = *pbVar13;
      if (bVar2 == 0x72) {
        uStack_3a = uStack_3a | 2;
      }
      else if (bVar2 < 0x73) {
        if (bVar2 != 0x6d) {
          if ((0x6d < bVar2) || ((bVar2 != 0 && (bVar2 != 10)))) goto LAB_c0504a26;
          break;
        }
        uStack_3a = uStack_3a | 1;
      }
      else {
        if (bVar2 != 0x77) goto LAB_c0504a26;
        uStack_3a = uStack_3a | 4;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 3);
    if (iVar10 == 1) {
      iVar6 = *(int *)(iVar4 + 0x24);
      if (*(int *)(iVar4 + 0x70) == 1) {
        if ((iVar6 == 0) ||
           (iVar6 = match_exception_partial
                              (iVar6 + 0x68,(int)sStack_3c,uStack_44,uStack_40,(int)(short)uStack_3a
                              ), iVar6 == 0)) {
          dev_exception_rm(iVar4,&uStack_44);
          goto LAB_c0504bbc;
        }
      }
      else if ((iVar6 == 0) || (iVar6 = verify_new_ex(iVar6,&uStack_44), iVar6 != 0)) {
        iVar4 = dev_exception_add(iVar4,&uStack_44);
        mutex_unlock(&DAT_c081aab8);
        if (iVar4 == 0) {
          return param_3;
        }
        return iVar4;
      }
      goto LAB_c0504ce4;
    }
    if (iVar10 == 2) {
      if (*(int *)(iVar4 + 0x70) == 2) {
        dev_exception_rm(iVar4,&uStack_44);
      }
      else {
        iVar6 = dev_exception_add();
        if (iVar6 != 0) {
LAB_c0504b56:
          mutex_unlock(&DAT_c081aab8);
          return iVar6;
        }
      }
      for (iVar10 = css_next_descendant_pre(0,iVar4); iVar10 != 0;
          iVar10 = css_next_descendant_pre(iVar10,iVar4)) {
        if ((iVar4 != iVar10) && (*(int *)(iVar10 + 0x70) != 0)) {
          if ((*(int *)(iVar4 + 0x70) == 1) && (*(int *)(iVar10 + 0x70) == 1)) {
            iVar6 = dev_exception_add(iVar10,&uStack_44);
            if (iVar6 != 0) goto LAB_c0504b56;
          }
          else {
            dev_exception_rm();
          }
          piVar9 = *(int **)(iVar10 + 0x68);
          piVar3 = (int *)*piVar9;
          while (piVar9 != (int *)(iVar10 + 0x68)) {
            if ((*(int *)(iVar10 + 0x24) != 0) &&
               (iVar6 = verify_new_ex(*(int *)(iVar10 + 0x24),piVar9 + -3,
                                      *(undefined4 *)(iVar10 + 0x70)), iVar6 == 0)) {
              dev_exception_rm(iVar10,piVar9 + -3);
            }
            piVar9 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
      }
LAB_c0504bbc:
      mutex_unlock(&DAT_c081aab8);
      return param_3;
    }
  }
LAB_c0504a26:
  mutex_unlock(&DAT_c081aab8);
  return -0x16;
}
