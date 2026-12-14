// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800402f8，操作全局量 LAB_80040ba0、LAB_80040bce，根据条件分支处理。
// 名称：FUN_800405bc
// 地址：0x800405bc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800405bc(char param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  puVar2 = puRam8020158c;
  puVar1 = puRam80201588;
  if (param_1 != '\x01') {
    if (cRam80206e50 != '\x01') {
      return;
    }
    cRam80206e50 = 0;
    FUN_800402f8(0);
    *puRam802014e8 = *puRam802014e8 & uRam802014ec | uRam80201548;
    uVar5 = uRam80206e38;
    if ((*puRam80201580 & uRam80201584) == 0) {
      if ((uRam80201410 & uRam80206e38) == 0) {
        *puRam802014f8 = *puRam802014f8 & uRam802015b0;
        *puRam802014b8 = uVar5;
        puVar3 = puRam802015b8;
        puVar4 = puRam802015b4;
        *puRam802015b4 = *puRam802015b4 | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar4 = *puVar4 & 0xffffffef;
        (*pcRam80200744)(0xfa);
        if ((*puRam802015bc & 0x8000) == 0) {
          *puRam802014b8 = uRam80206e38;
          puVar3 = puRam802015b8;
          *puVar4 = *puVar4 | 0x10;
          *puVar3 = *puVar3 & 0xfffffffb;
          *puVar4 = *puVar4 & 0xffffffef;
          (*pcRam80200744)(0xfa);
        }
        *puRam802014c8 = uRam80201594 & uRam80206e38 | uRam80201598 & uRam80206e3c;
        *puRam8020158c = 0;
        puVar4 = puRam802015a8;
        goto LAB_80040ba0;
      }
      *puRam802014b8 = uRam80206e38;
      puVar3 = puRam802015b8;
      puVar4 = puRam802015b4;
      *puRam802015b4 = *puRam802015b4 | 0x10;
      *puVar3 = *puVar3 & 0xfffffffb;
      *puVar4 = *puVar4 & 0xffffffef;
      (*pcRam80200744)(0xfa);
      if ((*puRam802015bc & 0x8000) == 0) {
        *puRam802014b8 = uRam80206e38;
        puVar3 = puRam802015b8;
        *puVar4 = *puVar4 | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar4 = *puVar4 & 0xffffffef;
        (*pcRam80200744)(0xfa);
      }
      iVar7 = 0x21;
      *puRam802014c8 = uRam80201594 & uRam80206e38 | uRam80201598 & uRam80206e3c;
      *puRam8020158c = 0;
      uVar5 = *puRam802015a8;
      puVar4 = puRam802015a8;
    }
    else {
      *puRam802014f8 = *puRam802014f8 & uRam802015b0;
      *puRam802014bc = uRam80206e40;
      *puRam802014cc = uRam80206e44;
      *puRam80201588 = 0;
      puVar4 = puRam802015a4;
LAB_80040ba0:
      uVar5 = *puVar4;
      iVar7 = 0x41;
    }
    *puVar4 = uVar5 & -iVar7;
    *puRam8020159c = uRam80206e48;
    uVar5 = *puRam802015ac;
    uVar6 = 7;
    goto LAB_80040bce;
  }
  if (cRam80206e50 == '\x01') {
    if ((*puRam80201580 & uRam80201584) == 0) {
      *puRam8020158c = 0;
      *puVar2 = uRam8020141c;
    }
    else {
      *puRam80201588 = 0;
      *puVar1 = uRam8020141c;
    }
  }
  if (cRam80206e31 != '\x01') {
    return;
  }
  if (cRam80206e50 != '\0') {
    return;
  }
  cRam80206e50 = 1;
  if (cRam80206e90 == '\x01') {
    (*pcRam80200744)(10);
  }
  FUN_800402f8(1);
  *puRam802014e8 = *puRam802014e8 & uRam802014ec | uRam80201590;
  uVar6 = uRam80206e40;
  uVar5 = uRam80206e38;
  if ((*puRam80201580 & uRam80201584) == 0) {
    if ((uRam80201410 & uRam80206e38) == 0) {
      if ((uRam80206e38 & 0x400) == 0) {
        *puRam802014b8 = uRam80206e38 | 0x2000;
        *puRam802014c8 = uRam80201594 & uVar5 | uRam80201598 & uRam80206e3c;
        uVar5 = uRam80206e48 & 0xfffffff0;
      }
      else {
        *puRam802014b8 = (uRam80206e38 & 0xffffc3ff | 0x2800) + 2;
        *puRam802014c8 = (uRam80201594 & uVar5 | uRam80201598 & uRam80206e3c) + 2;
        uVar5 = uRam80206e48 & 0xffff0fff | 0x2000;
      }
      uVar6 = uRam802015a0;
      *puRam8020159c = uVar5;
      *puRam802014f8 = *puRam802014f8 | uVar6;
      *puRam8020158c = uRam8020141c;
      puVar4 = puRam802015a8;
      goto LAB_80040912;
    }
    if ((uRam80206e38 & 0x400) == 0) {
      *puRam802014b8 = uRam80206e38 | 0x2000;
      *puRam802014c8 = uRam80201594 & uVar5 | uRam80201598 & uRam80206e3c;
      uVar5 = uRam80206e48 & 0xfffffff0;
    }
    else {
      *puRam802014b8 = (uRam80206e38 & 0xffffc3ff | 0x2800) + 2;
      *puRam802014c8 = (uRam80201594 & uVar5 | uRam80201598 & uRam80206e3c) + 2;
      uVar5 = uRam80206e48 & 0xffff0fff | 0x2000;
    }
    uVar6 = 0x20;
    *puRam8020159c = uVar5;
    *puRam8020158c = uRam8020141c;
    uVar5 = *puRam802015a8;
    puVar4 = puRam802015a8;
  }
  else {
    if ((uRam80206e40 & 0x400) == 0) {
      *puRam802014bc = uRam80206e40 | 0x2000;
      uVar5 = uRam80201594 & uVar6 | uRam80201598 & uRam80206e44;
      puVar4 = puRam802014cc;
    }
    else {
      *puRam802014bc = (uRam80206e40 & 0xffffc3ff | 0x2800) + 2;
      *puRam802014cc = (uRam80201594 & uVar6 | uRam80201598 & uRam80206e44) + 2;
      uVar5 = uRam80206e48 & 0xffff0fff | 0x2000;
      puVar4 = puRam8020159c;
    }
    *puVar4 = uVar5;
    *puRam802014f8 = *puRam802014f8 | uRam802015a0;
    *puRam80201588 = uRam8020141c;
    puVar4 = puRam802015a4;
LAB_80040912:
    uVar5 = *puVar4;
    uVar6 = 0x40;
  }
  *puVar4 = uVar5 | uVar6;
  uVar5 = *puRam802015ac;
  uVar6 = 3;
LAB_80040bce:
  *puRam802015ac = uVar5 & 0xffffffe0 | uVar6;
  return;
}
