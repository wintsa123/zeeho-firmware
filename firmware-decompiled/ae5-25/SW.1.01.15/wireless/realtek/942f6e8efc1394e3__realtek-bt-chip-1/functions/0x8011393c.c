// 功能：功能未能确认。
// 名称：FUN_8011393c
// 地址：0x8011393c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x801139be) */

undefined4 FUN_8011393c(uint *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort local_10 [2];
  undefined4 local_c [2];

  cVar1 = (char)*param_1;
  if (cVar1 == '0') {
    return 0;
  }
  if (cVar1 == '#') {
    (*DAT_80113a18)(0x23,DAT_80113a14);
    return 1;
  }
  if (cVar1 != 'B') {
    if (cVar1 != 'C') {
      return 0;
    }
    uVar5 = *param_1;
    uVar6 = 0x695;
    uVar4 = param_1[1];
    uVar7 = 0x2f21;
    goto LAB_80113a02;
  }
  local_c[0] = *DAT_80113a1c;
  (*DAT_80113a20)(local_c);
  iVar3 = DAT_80113a24;
  *(short *)(DAT_80113a24 + 4) = *(short *)(DAT_80113a24 + 4) + 1;
  if (*(short *)(iVar3 + 2) == 1) {
    iVar3 = (*DAT_80113a28)(0x200);
    if (iVar3 != 0) {
      uVar2 = *(undefined2 *)(DAT_80113a2c + 10);
      goto LAB_80113990;
    }
  }
  else if (*(short *)(iVar3 + 2) == 2) {
    uVar2 = *(undefined2 *)(DAT_80113a2c + 0xc);
LAB_80113990:
    iVar3 = (*DAT_80113a30)(uVar2,local_10);
    if (iVar3 != 0xff) {
      (*DAT_80113a38)(*(undefined1 *)((uint)local_10[0] * 700 + DAT_80113a34 + 0xcc));
    }
  }
  uVar5 = (uint)*(ushort *)(DAT_80113a24 + 4);
  if (uVar5 % 100 != 0) {
    return 1;
  }
  uVar4 = (uint)*(ushort *)(DAT_80113a24 + 2);
  uVar6 = 0x68c;
  uVar7 = 0x2f1b;
LAB_80113a02:
  (*DAT_80113a40)(4,0xfe,uVar6,uVar7,2,PTR_DAT_80113a3c,uVar5,uVar4);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
