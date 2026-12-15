// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02dcc706、FUN_ram_02dcc65c、FUN_ram_02dcc550、FUN_ram_02dcd706，使用字符串 "drop %d, diff%lld. "，并访问全局量 LAB_ram_02dccb18，根据条件分支处理。
// 名称：FUN_ram_02dcca1e
// 地址：0x2dcca1e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02dccba8) */

undefined4 FUN_ram_02dcca1e(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;
  undefined8 uVar5;
  longlong lVar6;

  uVar1 = *(undefined4 *)(unaff_gp + -0x1fd6c);
  iVar4 = *(int *)(unaff_gp + -0x1fd74);
  if ((iVar4 != 0) && (*(char *)(iVar4 + 1) == '\0')) {
    if (*(char *)(iVar4 + 0x548) == '\0') {
      return 0xffffffed;
    }
    return 0xfffffffb;
  }
  iVar2 = FUN_ram_02dcc706(iVar4);
  if ((iVar2 < 0) || (*(int *)(unaff_gp + -0x1a24 + iVar2 * 4) == 0)) {
    return 0xffffffec;
  }
  iVar2 = FUN_ram_02dcc65c(iVar4);
  if (iVar2 < 1) {
    return 0xfffffffd;
  }
LAB_ram_02dccb18:
  do {
    iVar2 = FUN_ram_02dcc550(iVar4,1);
    if (iVar2 == 0) {
      return 0xfffffffd;
    }
    iVar3 = FUN_ram_02dcd706(uVar1);
    if (iVar3 != 2) goto LAB_ram_02dcca7c;
    lVar6 = FUN_ram_02dcd710(uVar1);
    if (lVar6 == -1) goto LAB_ram_02dcca7c;
    uVar5 = FUN_ram_02dcc9a6(iVar4,(int)((ulonglong)lVar6 >> 0x20),lVar6,
                             *(undefined4 *)(iVar2 + 0x98),*(undefined4 *)(iVar2 + 0x9c));
  } while ((int)uVar5 != 1);
  FUN_ram_02dcd602(uVar1,(int)((ulonglong)uVar5 >> 0x20),0,0,0xffffffff);
LAB_ram_02dcca7c:
  iVar3 = FUN_ram_02dcd3de(uVar1);
  if ((iVar3 == 1) && ((*(int *)(iVar2 + 0x98) != -1 || (*(int *)(iVar2 + 0x9c) != -1)))) {
    FUN_ram_02dcd372(uVar1);
  }
  uVar5 = FUN_ram_02dcd5f2(uVar1);
  if ((int)uVar5 == 0) {
    return 0xfffffffc;
  }
  if ((int)uVar5 == 1) {
    iVar3 = FUN_ram_02dcc8d0(iVar4,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(iVar2 + 0x98),
                             *(undefined4 *)(iVar2 + 0x9c));
    if (iVar3 == -1) {
      return 0xffffffec;
    }
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x544) == 0) {
        FUN_ram_02dcd422(uVar1,2);
      }
      goto LAB_ram_02dccac6;
    }
  }
  else if (iVar4 != 0) {
LAB_ram_02dccac6:
    if ((*(char *)(iVar4 + 0x54a) == '\x01') &&
       ((*(int *)(iVar2 + 0x98) != -1 || (*(int *)(iVar2 + 0x9c) != -1)))) {
      lVar6 = FUN_ram_02dcc824(iVar4);
      if (lVar6 < -0x100000000) {
LAB_ram_02dccaee:
        iVar2 = FUN_ram_02dcc550(iVar4,0);
        if (iVar2 == 0) {
          return 0xfffffff3;
        }
        FUN_ram_02e6869e("drop %d, diff%lld.\n",*(undefined4 *)(iVar2 + 0xd4),lVar6);
        FUN_ram_02dcc64a(iVar4,*(undefined4 *)(iVar2 + 0xd4));
        goto LAB_ram_02dccb18;
      }
      if ((int)((ulonglong)lVar6 >> 0x20) == -1) {
        if ((uint)lVar6 < 0xffffdcd9) goto LAB_ram_02dccaee;
      }
      else if (799 < lVar6) {
        return 0xfffffff3;
      }
      iVar2 = FUN_ram_02dcc550(iVar4,0);
      if (iVar2 == 0) {
        return 0xfffffff3;
      }
      iVar3 = FUN_ram_02dcc6bc(iVar4);
      iVar2 = FUN_ram_02dcc67a(iVar4,iVar2);
      if ((iVar2 == 0) && (iVar3 != 0xff)) {
        FUN_ram_02dcc64a(iVar4,iVar3);
      }
      iVar2 = FUN_ram_02dcd5f2(uVar1);
      if (iVar2 == 2) {
        return 1;
      }
      FUN_ram_02dcd422(uVar1,2);
      goto LAB_ram_02dccc2e;
    }
  }
  iVar2 = FUN_ram_02dcc550(iVar4,0);
  if (iVar2 == 0) {
    return 0xfffffff3;
  }
  iVar3 = FUN_ram_02dcc6bc(iVar4);
  iVar2 = FUN_ram_02dcc67a(iVar4,iVar2);
  if ((iVar2 == 0) && (iVar3 != 0xff)) {
    FUN_ram_02dcc64a(iVar4,iVar3);
  }
  iVar2 = FUN_ram_02dcd5f2(uVar1);
  if (iVar2 == 2) {
    return 1;
  }
  FUN_ram_02dcd422(uVar1,2);
  if (iVar4 == 0) {
    return 1;
  }
LAB_ram_02dccc2e:
  *(undefined4 *)(iVar4 + 0x544) = 0;
  return 1;
}
