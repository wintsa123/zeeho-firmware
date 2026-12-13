// 功能：功能未能确认；可见对 trap 的调用。
// 名称：FUN_80115458
// 地址：0x80115458
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80115458(void)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  uint in_lo;
  uint in_hi;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_38 [4];
  uint local_34;
  uint local_30 [2];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;

  piVar3 = DAT_80115688;
  uVar1 = *DAT_80115684;
  if ((char)DAT_80115688[1] == '\0') {
    local_1c = (uint)*(byte *)(DAT_801156b8 + 0x1be);
    uVar1 = *(ushort *)(DAT_801156b8 + 0x1bc);
    uVar2 = *(ushort *)(DAT_801156b8 + 0x1cc);
    iVar5 = 0;
  }
  else {
    iVar5 = (*DAT_8011568c)();
    if (*(char *)(iVar5 + 8) == '\n') {
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    else {
      if ((*(byte *)(DAT_801156b0 + 8) & 0x10) == 0) {
        uVar1 = uVar1 >> 8;
      }
      else {
        uVar1 = uVar1 >> 2;
      }
      iVar5 = (*DAT_801156b4)(uVar1 & 3);
      iVar5 = *piVar3 + iVar5 * 0x14 + 0x22;
    }
    uVar1 = *(ushort *)(iVar5 + 0x10);
    uVar2 = *(ushort *)(iVar5 + 4);
    local_1c = (uint)*(ushort *)(iVar5 + 0x12);
  }
  local_20 = (uint)uVar1;
  uVar6 = (*(code *)*DAT_80115690)();
  local_28 = (uint)(*DAT_80115694 >> 0xc);
  if ((uVar6 >> 1 & 0xf) < local_28) {
    iVar7 = (*DAT_80115698)(uVar6 >> 5,1,5);
    local_18 = local_28 | iVar7 << 4;
  }
  else {
    local_18 = local_28 | uVar6 >> 1 & 0xfffffff0;
  }
  local_24 = local_18 & 0xfffffffe;
  local_28 = local_24 + 2;
  uVar8 = (*DAT_8011569c)();
  uVar6 = local_18;
  if (((local_18 & 1) != 0) && (uVar8 < 0x1f6)) {
    local_28 = local_24 + 4;
  }
  local_14 = local_20 * 2;
  local_28 = local_14 + 2 + local_28;
  local_18 = local_1c * 2 + -3 + local_28;
  local_24 = (uVar2 & 0x7fff) << 1;
  (*(code *)*DAT_801156a0)(uVar6,local_24,local_30,&local_34,0,0xff,auStack_38);
  uVar8 = local_20;
  pcVar4 = DAT_801156a4;
  local_20 = uVar6;
  uVar11 = local_18;
  uVar12 = local_1c;
  uVar13 = local_24;
  (*DAT_801156a4)(1,0xfa,0x685f,0xd94,8,PTR_DAT_801156a8,uVar6,local_30[0],local_34,local_28,
                  local_18,uVar8,local_1c,local_24);
  uVar6 = 1;
  if (local_30[0] == 0) goto LAB_80115584;
  if ((local_28 <= local_30[0]) && (local_30[0] <= local_18)) {
    uVar6 = local_30[0] - local_28 >> 1 & 0xffff;
    goto LAB_80115584;
  }
  uVar6 = local_30[0] - local_20;
  uVar10 = local_28 - (local_14 + local_20) & 0xff;
  if (uVar6 < uVar10) {
LAB_80115608:
    local_30[0] = local_34 + local_30[0];
  }
  else if (local_24 + uVar10 < uVar6) {
    if (local_34 == 0) {
      trap(7);
    }
    else {
      in_lo = uVar6 / local_34;
      in_hi = uVar6 % local_34;
    }
    if (in_hi < uVar10) {
      in_lo = in_lo - 1;
    }
    local_34 = -(local_34 * in_lo);
    goto LAB_80115608;
  }
  local_28 = local_20;
  (*pcVar4)(1,0xfa,0x688b,0xd95,4,PTR_DAT_801156a8,uVar6,uVar10,local_30[0],local_20,uVar11,uVar8,
            uVar12,uVar13);
  uVar6 = 0;
  uVar10 = (local_30[0] - local_28) - uVar10;
  if (uVar10 <= local_24) {
    uVar9 = (undefined2)((uVar10 & 0x1ffff) >> 1);
    *DAT_801156bc = uVar9;
    if ((char)DAT_80115688[1] == '\0') {
      *(undefined2 *)(DAT_801156b8 + 0x1f0) = uVar9;
    }
    else {
      *(undefined2 *)(iVar5 + 0x10) = uVar9;
    }
  }
LAB_80115584:
  (*DAT_801156ac)(uVar6 & 0xff);
                    /* WARNING: Treating indirect jump as return */
  return;
}
