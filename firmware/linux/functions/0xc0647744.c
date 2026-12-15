// 功能：把 netlink socket 插入协议表哈希：检查端口 ID 冲突，计算哈希桶并用 rhashtable_insert_slow 插入，失败返回 -EADDRINUSE/-EEXIST，成功记录 portid。
// 名称：netlink_insert
// 地址：0xc0647744
// 组件：Linux
// 反编译器：Ghidra 12.2

uint netlink_insert(_STACK *param_1,_func_290 *param_2)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  char **ppcVar4;
  char **ppcVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  _STACK *p_Var9;
  int iVar10;
  char ***pppcVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  _func_290 *p_Stack_30;
  undefined1 auStack_2c [8];

  iVar15 = DAT_c0801960;
  bVar2 = *(byte *)((int)&param_1[0xb].data + 1);
  lock_sock_nested(param_1,0);
  if (param_1[0x16].comp == param_2) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0xfffffff0;
  }
  if ((char)param_1[0x19].num != '\0') goto LAB_c064777a;
  p_Var9 = param_1 + 5;
  iVar14 = (short)(ushort)bVar2 * 0x8c;
  HintPreloadData(p_Var9);
  param_1[0x16].comp = param_2;
  iVar10 = iVar15 + iVar14;
  do {
    ExclusiveAccess(p_Var9);
    bVar3 = (bool)hasExclusiveAccess(p_Var9);
  } while (!bVar3);
  p_Var9->num = p_Var9->num + 1;
  __memzero(&p_Stack_30,4);
  pppcVar11 = &param_1[0x1e].data;
  p_Stack_30 = param_2;
  if (*(int *)(iVar10 + 0x38) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06478e4);
    (*pcVar1)();
  }
  puVar12 = *(uint **)(iVar15 + iVar14);
  uVar16 = puVar12[2];
  iVar15 = *(int *)((int)pppcVar11 + (0x1c8 - *(int *)(iVar10 + 0x18)));
  __memzero(auStack_2c,4);
  uVar16 = uVar16 + 0xdeadbef3;
  uVar6 = *puVar12;
  uVar13 = uVar16 >> 0x12 | uVar16 * 0x4000;
  uVar7 = -uVar13;
  uVar13 = (iVar15 + uVar16 ^ uVar7) - (uVar7 >> 0x15 | uVar13 * -0x800);
  uVar16 = (uVar16 ^ uVar13) - (uVar13 >> 7 | uVar13 * 0x2000000);
  uVar7 = (uVar7 ^ uVar16) - (uVar16 >> 0x10 | uVar16 * 0x10000);
  uVar13 = (uVar13 ^ uVar7) - (uVar7 >> 0x1c | uVar7 * 0x10);
  uVar13 = (uVar16 ^ uVar13) - (uVar13 >> 0x12 | uVar13 * 0x4000);
  *(int *)(((uint)&p_Stack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&p_Stack_30 & 0xffffe000) + 4) + 0x200;
  if (puVar12[9] == 0) {
    iVar15 = (uVar6 - 1 & (uVar7 ^ uVar13) - (uVar13 >> 8 | uVar13 * 0x1000000) >> 5) + 10;
    iVar14 = *(int *)(iVar10 + 8);
    ppcVar4 = (char **)puVar12[iVar15];
    if (-1 < (int)ppcVar4 << 0x1f) {
      ppcVar5 = ppcVar4;
      do {
        uVar13 = (int)ppcVar5 - *(int *)(iVar10 + 0x18);
        if (*(_func_290 **)(uVar13 + 0x1c8) == p_Stack_30) {
          __local_bh_enable_ip(0xc06478b0,0x200);
          goto LAB_c06478ba;
        }
        ppcVar5 = (char **)*ppcVar5;
        iVar14 = iVar14 + -1;
      } while (-1 < (int)ppcVar5 << 0x1f);
    }
    if (iVar14 < 1) goto LAB_c06478e6;
    if ((*(uint *)(iVar10 + 0x1c) == 0) || (*(uint *)(iVar10 + 0x60) < *(uint *)(iVar10 + 0x1c))) {
      if ((*(uint *)(iVar10 + 0x60) <= *puVar12) ||
         (*(uint *)(iVar10 + 0x20) <= *puVar12 && *(uint *)(iVar10 + 0x20) != 0)) {
        param_1[0x1e].data = ppcVar4;
        piVar8 = (int *)(iVar10 + 0x60);
        puVar12[iVar15] = (uint)pppcVar11;
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          bVar3 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar3);
        *piVar8 = *piVar8 + 1;
        if (((*puVar12 >> 2) * 3 < *(uint *)(iVar10 + 0x60)) &&
           (*puVar12 < *(uint *)(iVar10 + 0x20) || *(uint *)(iVar10 + 0x20) == 0)) {
          queue_work_on(1,0,iVar10 + 0x44);
        }
        __local_bh_enable_ip(0xc06478b0,0x200);
        goto LAB_c06478c6;
      }
      goto LAB_c06478e6;
    }
    __local_bh_enable_ip(0xc06478b0,0x200);
    uVar13 = 0xfffffff9;
  }
  else {
LAB_c06478e6:
    __local_bh_enable_ip(0xc06478e6,0x200);
    uVar13 = rhashtable_insert_slow(iVar10,&p_Stack_30,pppcVar11);
LAB_c06478ba:
    if (uVar13 < 0xfffff001) {
      if (uVar13 == 0) {
LAB_c06478c6:
        *(bool *)&param_1[0x19].num = param_2 != (_func_290 *)0x0;
        release_sock(param_1);
        return 0;
      }
      uVar13 = 0xffffff9e;
    }
    else {
      if (uVar13 == 0) goto LAB_c06478c6;
      if (uVar13 == 0xfffffff0) {
        uVar13 = 0xffffffb5;
      }
      else if (uVar13 == 0xffffffef) {
        uVar13 = 0xffffff9e;
      }
    }
  }
  HintPreloadData(p_Var9);
  do {
    ExclusiveAccess(p_Var9);
    iVar15 = p_Var9->num + -1;
    bVar3 = (bool)hasExclusiveAccess(p_Var9);
  } while (!bVar3);
  p_Var9->num = iVar15;
  if (iVar15 == 0) {
    sk_free(param_1);
  }
LAB_c064777a:
  release_sock(param_1);
  return uVar13;
}
