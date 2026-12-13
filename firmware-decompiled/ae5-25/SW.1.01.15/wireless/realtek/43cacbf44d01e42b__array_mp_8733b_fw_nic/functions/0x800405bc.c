// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800405bc
// 地址：0x800405bc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80040650) overlaps instruction at (ram,0x8004064e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800405bc(char param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int extraout_v1;
  int extraout_v1_00;
  uint uVar7;

  puVar2 = DAT_8020158c;
  puVar1 = DAT_80201588;
  if (param_1 != '\x01') {
    if (DAT_80206e50 != '\x01') {
      return;
    }
    DAT_80206e50 = 0;
    iVar4 = FUN_800402f8(0);
    **(uint **)(iVar4 + 0x14e8) = **(uint **)(iVar4 + 0x14e8) & DAT_802014ec | DAT_80201548;
    uVar6 = _DAT_80206e38;
    if ((*DAT_80201580 & DAT_80201584) == 0) {
      if ((DAT_80201410 & _DAT_80206e38) == 0) {
        *DAT_802014f8 = *DAT_802014f8 & DAT_802015b0;
        *DAT_802014b8 = uVar6;
        puVar3 = DAT_802015b8;
        puVar5 = DAT_802015b4;
        *DAT_802015b4 = *DAT_802015b4 | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar5 = *puVar5 & 0xffffffef;
        (*DAT_80200744)(0xfa);
        *DAT_802014b8 = _DAT_80206e38;
        puVar3 = DAT_802015b8;
        *puVar5 = *puVar5 | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar5 = *puVar5 & 0xffffffef;
        (*DAT_80200744)(0xfa);
        *DAT_802014c8 =
             DAT_80201594 & *(uint *)(extraout_v1_00 + 0x6e38) |
             DAT_80201598 & *(uint *)(extraout_v1_00 + 0x6e3c);
        *DAT_8020158c = 0;
        puVar5 = DAT_802015a8;
        goto LAB_80040ba0;
      }
      *DAT_802014b8 = _DAT_80206e38;
      puVar3 = DAT_802015b8;
      puVar5 = DAT_802015b4;
      *DAT_802015b4 = *DAT_802015b4 | 0x10;
      *puVar3 = *puVar3 & 0xfffffffb;
      *puVar5 = *puVar5 & 0xffffffef;
      (*DAT_80200744)(0xfa);
      *DAT_802014b8 = _DAT_80206e38;
      puVar3 = DAT_802015b8;
      *puVar5 = *puVar5 | 0x10;
      *puVar3 = *puVar3 & 0xfffffffb;
      *puVar5 = *puVar5 & 0xffffffef;
      (*DAT_80200744)(0xfa);
      iVar4 = 0x21;
      *DAT_802014c8 =
           DAT_80201594 & *(uint *)(extraout_v1 + 0x6e38) |
           DAT_80201598 & *(uint *)(extraout_v1 + 0x6e3c);
      *DAT_8020158c = 0;
      uVar6 = *DAT_802015a8;
      puVar5 = DAT_802015a8;
    }
    else {
      *DAT_802014f8 = *DAT_802014f8 & DAT_802015b0;
      *DAT_802014bc = _DAT_80206e40;
      *DAT_802014cc = _DAT_80206e44;
      *DAT_80201588 = 0;
      puVar5 = DAT_802015a4;
LAB_80040ba0:
      uVar6 = *puVar5;
      iVar4 = 0x41;
    }
    *puVar5 = uVar6 & -iVar4;
    *DAT_8020159c = _DAT_80206e48;
    uVar6 = *DAT_802015ac;
    uVar7 = 7;
    goto LAB_80040bce;
  }
  if (DAT_80206e50 == '\x01') {
    if ((*DAT_80201580 & DAT_80201584) == 0) {
      *DAT_8020158c = 0;
      *puVar2 = DAT_8020141c;
    }
    else {
      *DAT_80201588 = 0;
      *puVar1 = DAT_8020141c;
    }
  }
  if (DAT_80206e31 != '\x01') {
    return;
  }
  if (DAT_80206e50 != '\0') {
    return;
  }
  DAT_80206e50 = 1;
  (*DAT_80200744)(1);
  iVar4 = FUN_800402f8();
  **(uint **)(iVar4 + 0x14e8) = **(uint **)(iVar4 + 0x14e8) & DAT_802014ec | DAT_80201590;
  uVar7 = _DAT_80206e40;
  uVar6 = _DAT_80206e38;
  if ((*DAT_80201580 & DAT_80201584) == 0) {
    if ((DAT_80201410 & _DAT_80206e38) == 0) {
      if ((_DAT_80206e38 & 0x400) == 0) {
        *DAT_802014b8 = _DAT_80206e38 | 0x2000;
        *DAT_802014c8 = DAT_80201594 & uVar6 | DAT_80201598 & _DAT_80206e3c;
        uVar6 = _DAT_80206e48 & 0xfffffff0;
      }
      else {
        *DAT_802014b8 = (_DAT_80206e38 & 0xffffc3ff | 0x2800) + 2;
        *DAT_802014c8 = (DAT_80201594 & uVar6 | DAT_80201598 & _DAT_80206e3c) + 2;
        uVar6 = _DAT_80206e48 & 0xffff0fff | 0x2000;
      }
      uVar7 = DAT_802015a0;
      *DAT_8020159c = uVar6;
      *DAT_802014f8 = *DAT_802014f8 | uVar7;
      *DAT_8020158c = DAT_8020141c;
      puVar5 = DAT_802015a8;
      goto LAB_80040912;
    }
    if ((_DAT_80206e38 & 0x400) == 0) {
      *DAT_802014b8 = _DAT_80206e38 | 0x2000;
      *DAT_802014c8 = DAT_80201594 & uVar6 | DAT_80201598 & _DAT_80206e3c;
      uVar6 = _DAT_80206e48 & 0xfffffff0;
    }
    else {
      *DAT_802014b8 = (_DAT_80206e38 & 0xffffc3ff | 0x2800) + 2;
      *DAT_802014c8 = (DAT_80201594 & uVar6 | DAT_80201598 & _DAT_80206e3c) + 2;
      uVar6 = _DAT_80206e48 & 0xffff0fff | 0x2000;
    }
    uVar7 = 0x20;
    *DAT_8020159c = uVar6;
    *DAT_8020158c = DAT_8020141c;
    uVar6 = *DAT_802015a8;
    puVar5 = DAT_802015a8;
  }
  else {
    if ((_DAT_80206e40 & 0x400) == 0) {
      *DAT_802014bc = _DAT_80206e40 | 0x2000;
      uVar6 = DAT_80201594 & uVar7 | DAT_80201598 & _DAT_80206e44;
      puVar5 = DAT_802014cc;
    }
    else {
      *DAT_802014bc = (_DAT_80206e40 & 0xffffc3ff | 0x2800) + 2;
      *DAT_802014cc = (DAT_80201594 & uVar7 | DAT_80201598 & _DAT_80206e44) + 2;
      uVar6 = _DAT_80206e48 & 0xffff0fff | 0x2000;
      puVar5 = DAT_8020159c;
    }
    *puVar5 = uVar6;
    *DAT_802014f8 = *DAT_802014f8 | DAT_802015a0;
    *DAT_80201588 = DAT_8020141c;
    puVar5 = DAT_802015a4;
LAB_80040912:
    uVar6 = *puVar5;
    uVar7 = 0x40;
  }
  *puVar5 = uVar6 | uVar7;
  uVar6 = *DAT_802015ac;
  uVar7 = 3;
LAB_80040bce:
  *DAT_802015ac = uVar6 & 0xffffffe0 | uVar7;
                    /* WARNING: Treating indirect jump as return */
  return;
}
