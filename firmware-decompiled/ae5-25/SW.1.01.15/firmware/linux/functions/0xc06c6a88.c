// 功能：处理 SADB_GETSPI：校验请求中的地址扩展同族与 satype 合法；按 seq 查找 larval 状态或新建 acquire，设置选择子/模式，调用 xfrm_alloc_spi 分配 SPI，再用 __pfkey_xfrm_state2msg 构造结果并经 pfkey_broadcast 回送请求者，释放状态引用返回结果。
// 名称：pfkey_getspi
// 地址：0xc06c6a88
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pfkey_getspi(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *extraout_r2;
  int *piVar5;
  short sVar6;
  int iVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  int iVar13;
  undefined8 uVar14;
  int iStack_30;

  iStack_30 = *(int *)(param_4 + 0x10);
  if (*(int *)(param_4 + 0x14) == 0 || iStack_30 == 0) {
    return 0xffffffea;
  }
  uVar14 = present_and_same_family_part_0(iStack_30);
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 == 0) {
    return 0xffffffea;
  }
  if (9 < (byte)extraout_r2[3]) {
    return 0xffffffea;
  }
  sVar1 = *(short *)(&DAT_c06fd458 + (uint)(byte)extraout_r2[3] * 2);
  if (sVar1 == 0) {
    return 0xffffffea;
  }
  iVar7 = *(int *)(param_4 + 0x48);
  if (iVar7 == 0) {
    sVar6 = *(short *)(iStack_30 + 8);
    uVar10 = 0;
    uVar11 = 0;
    iVar13 = 0;
    iVar7 = 0;
    if (sVar6 == 2) goto LAB_c06c6c6a;
LAB_c06c6af8:
    uVar12 = (undefined1)iVar7;
    uVar10 = uVar11;
    if (sVar6 == 10) {
      piVar9 = (int *)(iVar3 + 0x10);
      iStack_30 = iStack_30 + 0x10;
    }
    else {
      piVar9 = (int *)0x0;
      iStack_30 = 0;
    }
  }
  else {
    if (3 < *(byte *)(iVar7 + 4)) {
      return 0xffffffea;
    }
    iVar13 = *(int *)(&DAT_c06fd480 + (uint)*(byte *)(iVar7 + 4) * 4);
    if (iVar13 < 0) {
      return 0xffffffea;
    }
    uVar10 = *(undefined4 *)(iVar7 + 0xc);
    sVar6 = *(short *)(iStack_30 + 8);
    uVar11 = uVar10;
    iVar7 = iVar13;
    if (sVar6 != 2) goto LAB_c06c6af8;
LAB_c06c6c6a:
    uVar12 = (undefined1)iVar13;
    iStack_30 = iStack_30 + 0xc;
    piVar9 = (int *)(iVar3 + 0xc);
  }
  if ((*(int *)(extraout_r2 + 8) != 0) && (iVar3 = xfrm_find_acq_byseq(&DAT_c082e2c8,0), iVar3 != 0)
     ) {
    if (sVar6 == 10) {
      bVar2 = *(int *)(iVar3 + 0x28) == piVar9[3] &&
              ((*(int *)(iVar3 + 0x20) == piVar9[1] && *(int *)(iVar3 + 0x1c) == *piVar9) &&
              piVar9[2] == *(int *)(iVar3 + 0x24));
    }
    else {
      bVar2 = *piVar9 == *(int *)(iVar3 + 0x1c);
    }
    if (bVar2) goto LAB_c06c6b88;
    piVar5 = (int *)(iVar3 + 0x18);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      __xfrm_state_destroy(iVar3);
    }
  }
  iVar3 = xfrm_find_acq(&DAT_c082e2c8,&DAT_c06fd490,uVar12,uVar10,(char)sVar1,piVar9,iStack_30,1,
                        sVar6);
  if (iVar3 == 0) {
    return 0xfffffffe;
  }
LAB_c06c6b88:
  iVar7 = *(int *)(param_4 + 0x3c);
  if (iVar7 == 0) {
    uVar11 = 0xfffffff;
    uVar10 = 0x100;
  }
  else {
    uVar10 = *(undefined4 *)(iVar7 + 4);
    uVar11 = *(undefined4 *)(iVar7 + 8);
  }
  uVar4 = verify_spi_info(*(undefined1 *)(iVar3 + 0x30),uVar10,uVar11);
  if (uVar4 != 0) {
    piVar9 = (int *)(iVar3 + 0x18);
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      __xfrm_state_destroy(iVar3);
      return uVar4;
    }
    return uVar4;
  }
  uVar4 = xfrm_alloc_spi(iVar3,uVar10,uVar11);
  if (uVar4 == 0) {
    uVar4 = __pfkey_xfrm_state2msg(iVar3,1,3);
  }
  if (0xfffff000 < uVar4) {
    piVar9 = (int *)(iVar3 + 0x18);
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      __xfrm_state_destroy(iVar3);
      return uVar4;
    }
    return uVar4;
  }
  uVar12 = *extraout_r2;
  puVar8 = *(undefined1 **)(uVar4 + 0xa8);
  *puVar8 = uVar12;
  if (sVar1 == 0x33) {
    uVar12 = 2;
  }
  puVar8[1] = 1;
  if (sVar1 != 0x33) {
    if (sVar1 == 0x6c) {
      uVar12 = 9;
    }
    else if (sVar1 == 0x32) {
      uVar12 = 3;
    }
    else {
      uVar12 = 0;
    }
  }
  puVar8[3] = uVar12;
  puVar8[2] = 0;
  puVar8[6] = 0;
  puVar8[7] = 0;
  *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(extraout_r2 + 8);
  *(undefined4 *)(puVar8 + 0xc) = *(undefined4 *)(extraout_r2 + 0xc);
  piVar9 = (int *)(iVar3 + 0x18);
  HintPreloadData(piVar9);
  do {
    ExclusiveAccess(piVar9);
    iVar7 = *piVar9;
    bVar2 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar2);
  *piVar9 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    __xfrm_state_destroy(iVar3);
  }
  pfkey_broadcast(uVar4,0x24000c0,1,param_1,&DAT_c082e2c8);
  return 0;
}
