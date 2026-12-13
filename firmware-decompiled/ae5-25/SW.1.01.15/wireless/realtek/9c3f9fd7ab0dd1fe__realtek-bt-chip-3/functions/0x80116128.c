// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80116128
// 地址：0x80116128
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116128(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_138;
  undefined1 local_136;
  undefined1 auStack_135 [6];
  undefined1 local_12f;
  undefined1 local_12e;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  ushort local_32;
  undefined1 local_30 [8];
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_24 = (*DAT_801162d4)(local_30,&local_32);
  iVar3 = DAT_801162d8;
  if (local_24 == 0) {
    local_28 = (uint)local_32;
    (*DAT_801162e0)(&local_38,DAT_801162dc,6);
    iVar4 = DAT_801162e4 + local_28 * 700;
    (*DAT_801162ec)(4,0xfa,0x6144,0xcea,9,PTR_DAT_801162e8,local_38,local_37,local_36,local_35,
                    local_34,local_33,local_30[0],local_28,*(undefined1 *)(iVar4 + 0xcc));
    local_20 = (uint)*(ushort *)(iVar3 + 9);
    local_1c = (uint)*(byte *)(iVar3 + 0xb);
    local_14 = (uint)*(byte *)(iVar3 + 0xf);
    local_18 = (uint)*(byte *)(iVar3 + 0xc);
    uVar1 = *(ushort *)(iVar3 + 0xd);
    (*DAT_801162e0)(iVar4 + 0xd1,&local_38,6);
    *(short *)(iVar4 + 0x256) = (short)local_20;
    *(char *)(iVar4 + 0xe1) = (char)local_14;
    *(char *)(iVar4 + 0xde) = (char)local_1c;
    *(char *)(iVar4 + 0xe0) = (char)local_18;
    *(undefined1 *)(iVar4 + 0xd7) = local_30[0];
    *(undefined1 *)(iVar4 + 600) = 1;
    (*DAT_801162f0)(local_32);
    *(char *)(iVar4 + 0x100) = (char)local_24;
    iVar3 = DAT_801162d8;
    uVar2 = 0;
    if ((short)uVar1 < 0) {
      uVar2 = uVar1 & 0x7fff;
    }
    iVar4 = DAT_801162e4 + local_28 * 700;
    *(ushort *)(iVar4 + 0x78) = uVar2;
    iVar3 = (*DAT_801162f4)(iVar3);
    if (iVar3 == 0) {
      (*DAT_80116308)(local_32,1);
      *(undefined4 *)(DAT_8011630c + 4) = 1;
      *DAT_80116310 = 1;
      *DAT_80116304 = 2;
      goto LAB_801162b6;
    }
    (*DAT_801162f8)(local_30[0],*(undefined1 *)(iVar4 + 0xcc));
    (*DAT_801162fc)(&local_38);
  }
  local_138 = 2;
  local_136 = 0;
  (*DAT_801162e0)(auStack_135,DAT_801162dc,6);
  local_12f = 1;
  local_12e = 0;
  (*DAT_80116300)(3,&local_138,0xb);
  *DAT_80116304 = 0;
LAB_801162b6:
  (*DAT_80116314)(DAT_801162d8,0,0x102);
  *DAT_80116318 = 0;
                    /* WARNING: Could not recover jumptable at 0x801162ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
