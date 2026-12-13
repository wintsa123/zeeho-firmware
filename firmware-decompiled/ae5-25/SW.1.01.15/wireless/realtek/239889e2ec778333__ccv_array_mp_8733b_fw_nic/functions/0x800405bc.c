// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800405bc
// 地址：0x800405bc
// 组件：ccv_array_mp_8733b_fw_nic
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

  puVar2 = DAT_80201594;
  puVar1 = DAT_80201590;
  if (param_1 != '\x01') {
    if (DAT_80206e68 != '\x01') {
      return;
    }
    DAT_80206e68 = 0;
    iVar4 = FUN_800402f8(0);
    **(uint **)(iVar4 + 0x14f0) = **(uint **)(iVar4 + 0x14f0) & DAT_802014f4 | DAT_80201550;
    uVar6 = _DAT_80206e50;
    if ((*DAT_80201588 & DAT_8020158c) == 0) {
      if ((DAT_80201418 & _DAT_80206e50) == 0) {
        *DAT_80201500 = *DAT_80201500 & DAT_802015b8;
        *DAT_802014c0 = uVar6;
        puVar3 = DAT_802015c0;
        puVar5 = DAT_802015bc;
        *DAT_802015bc = *DAT_802015bc | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar5 = *puVar5 & 0xffffffef;
        (*DAT_80200744)(0xfa);
        *DAT_802014c0 = _DAT_80206e50;
        puVar3 = DAT_802015c0;
        *puVar5 = *puVar5 | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar5 = *puVar5 & 0xffffffef;
        (*DAT_80200744)(0xfa);
        *DAT_802014d0 =
             DAT_8020159c & *(uint *)(extraout_v1_00 + 0x6e50) |
             DAT_802015a0 & *(uint *)(extraout_v1_00 + 0x6e54);
        *DAT_80201594 = 0;
        puVar5 = DAT_802015b0;
        goto LAB_80040ba0;
      }
      *DAT_802014c0 = _DAT_80206e50;
      puVar3 = DAT_802015c0;
      puVar5 = DAT_802015bc;
      *DAT_802015bc = *DAT_802015bc | 0x10;
      *puVar3 = *puVar3 & 0xfffffffb;
      *puVar5 = *puVar5 & 0xffffffef;
      (*DAT_80200744)(0xfa);
      *DAT_802014c0 = _DAT_80206e50;
      puVar3 = DAT_802015c0;
      *puVar5 = *puVar5 | 0x10;
      *puVar3 = *puVar3 & 0xfffffffb;
      *puVar5 = *puVar5 & 0xffffffef;
      (*DAT_80200744)(0xfa);
      iVar4 = 0x21;
      *DAT_802014d0 =
           DAT_8020159c & *(uint *)(extraout_v1 + 0x6e50) |
           DAT_802015a0 & *(uint *)(extraout_v1 + 0x6e54);
      *DAT_80201594 = 0;
      uVar6 = *DAT_802015b0;
      puVar5 = DAT_802015b0;
    }
    else {
      *DAT_80201500 = *DAT_80201500 & DAT_802015b8;
      *DAT_802014c4 = _DAT_80206e58;
      *DAT_802014d4 = _DAT_80206e5c;
      *DAT_80201590 = 0;
      puVar5 = DAT_802015ac;
LAB_80040ba0:
      uVar6 = *puVar5;
      iVar4 = 0x41;
    }
    *puVar5 = uVar6 & -iVar4;
    *DAT_802015a4 = _DAT_80206e60;
    uVar6 = *DAT_802015b4;
    uVar7 = 7;
    goto LAB_80040bce;
  }
  if (DAT_80206e68 == '\x01') {
    if ((*DAT_80201588 & DAT_8020158c) == 0) {
      *DAT_80201594 = 0;
      *puVar2 = DAT_80201424;
    }
    else {
      *DAT_80201590 = 0;
      *puVar1 = DAT_80201424;
    }
  }
  if (DAT_80206e49 != '\x01') {
    return;
  }
  if (DAT_80206e68 != '\0') {
    return;
  }
  DAT_80206e68 = 1;
  (*DAT_80200744)(1);
  iVar4 = FUN_800402f8();
  **(uint **)(iVar4 + 0x14f0) = **(uint **)(iVar4 + 0x14f0) & DAT_802014f4 | DAT_80201598;
  uVar7 = _DAT_80206e58;
  uVar6 = _DAT_80206e50;
  if ((*DAT_80201588 & DAT_8020158c) == 0) {
    if ((DAT_80201418 & _DAT_80206e50) == 0) {
      if ((_DAT_80206e50 & 0x400) == 0) {
        *DAT_802014c0 = _DAT_80206e50 | 0x2000;
        *DAT_802014d0 = DAT_8020159c & uVar6 | DAT_802015a0 & _DAT_80206e54;
        uVar6 = _DAT_80206e60 & 0xfffffff0;
      }
      else {
        *DAT_802014c0 = (_DAT_80206e50 & 0xffffc3ff | 0x2800) + 2;
        *DAT_802014d0 = (DAT_8020159c & uVar6 | DAT_802015a0 & _DAT_80206e54) + 2;
        uVar6 = _DAT_80206e60 & 0xffff0fff | 0x2000;
      }
      uVar7 = DAT_802015a8;
      *DAT_802015a4 = uVar6;
      *DAT_80201500 = *DAT_80201500 | uVar7;
      *DAT_80201594 = DAT_80201424;
      puVar5 = DAT_802015b0;
      goto LAB_80040912;
    }
    if ((_DAT_80206e50 & 0x400) == 0) {
      *DAT_802014c0 = _DAT_80206e50 | 0x2000;
      *DAT_802014d0 = DAT_8020159c & uVar6 | DAT_802015a0 & _DAT_80206e54;
      uVar6 = _DAT_80206e60 & 0xfffffff0;
    }
    else {
      *DAT_802014c0 = (_DAT_80206e50 & 0xffffc3ff | 0x2800) + 2;
      *DAT_802014d0 = (DAT_8020159c & uVar6 | DAT_802015a0 & _DAT_80206e54) + 2;
      uVar6 = _DAT_80206e60 & 0xffff0fff | 0x2000;
    }
    uVar7 = 0x20;
    *DAT_802015a4 = uVar6;
    *DAT_80201594 = DAT_80201424;
    uVar6 = *DAT_802015b0;
    puVar5 = DAT_802015b0;
  }
  else {
    if ((_DAT_80206e58 & 0x400) == 0) {
      *DAT_802014c4 = _DAT_80206e58 | 0x2000;
      uVar6 = DAT_8020159c & uVar7 | DAT_802015a0 & _DAT_80206e5c;
      puVar5 = DAT_802014d4;
    }
    else {
      *DAT_802014c4 = (_DAT_80206e58 & 0xffffc3ff | 0x2800) + 2;
      *DAT_802014d4 = (DAT_8020159c & uVar7 | DAT_802015a0 & _DAT_80206e5c) + 2;
      uVar6 = _DAT_80206e60 & 0xffff0fff | 0x2000;
      puVar5 = DAT_802015a4;
    }
    *puVar5 = uVar6;
    *DAT_80201500 = *DAT_80201500 | DAT_802015a8;
    *DAT_80201590 = DAT_80201424;
    puVar5 = DAT_802015ac;
LAB_80040912:
    uVar6 = *puVar5;
    uVar7 = 0x40;
  }
  *puVar5 = uVar6 | uVar7;
  uVar6 = *DAT_802015b4;
  uVar7 = 3;
LAB_80040bce:
  *DAT_802015b4 = uVar6 & 0xffffffe0 | uVar7;
                    /* WARNING: Treating indirect jump as return */
  return;
}
