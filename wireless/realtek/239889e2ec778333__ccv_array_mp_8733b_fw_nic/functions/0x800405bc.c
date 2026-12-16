// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800402f8，操作全局量 LAB_80040ba0、LAB_80040bce，根据条件分支处理。
// 名称：FUN_800405bc
// 地址：0x800405bc
// 组件：ccv_array_mp_8733b_fw_nic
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

  puVar2 = puRam80201594;
  puVar1 = puRam80201590;
  if (param_1 != '\x01') {
    if (cRam80206e68 != '\x01') {
      return;
    }
    cRam80206e68 = 0;
    FUN_800402f8(0);
    *puRam802014f0 = *puRam802014f0 & uRam802014f4 | uRam80201550;
    uVar5 = uRam80206e50;
    if ((*puRam80201588 & uRam8020158c) == 0) {
      if ((uRam80201418 & uRam80206e50) == 0) {
        *puRam80201500 = *puRam80201500 & uRam802015b8;
        *puRam802014c0 = uVar5;
        puVar3 = puRam802015c0;
        puVar4 = puRam802015bc;
        *puRam802015bc = *puRam802015bc | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar4 = *puVar4 & 0xffffffef;
        (*pcRam80200744)(0xfa);
        if ((*puRam802015c4 & 0x8000) == 0) {
          *puRam802014c0 = uRam80206e50;
          puVar3 = puRam802015c0;
          *puVar4 = *puVar4 | 0x10;
          *puVar3 = *puVar3 & 0xfffffffb;
          *puVar4 = *puVar4 & 0xffffffef;
          (*pcRam80200744)(0xfa);
        }
        *puRam802014d0 = uRam8020159c & uRam80206e50 | uRam802015a0 & uRam80206e54;
        *puRam80201594 = 0;
        puVar4 = puRam802015b0;
        goto LAB_80040ba0;
      }
      *puRam802014c0 = uRam80206e50;
      puVar3 = puRam802015c0;
      puVar4 = puRam802015bc;
      *puRam802015bc = *puRam802015bc | 0x10;
      *puVar3 = *puVar3 & 0xfffffffb;
      *puVar4 = *puVar4 & 0xffffffef;
      (*pcRam80200744)(0xfa);
      if ((*puRam802015c4 & 0x8000) == 0) {
        *puRam802014c0 = uRam80206e50;
        puVar3 = puRam802015c0;
        *puVar4 = *puVar4 | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar4 = *puVar4 & 0xffffffef;
        (*pcRam80200744)(0xfa);
      }
      iVar7 = 0x21;
      *puRam802014d0 = uRam8020159c & uRam80206e50 | uRam802015a0 & uRam80206e54;
      *puRam80201594 = 0;
      uVar5 = *puRam802015b0;
      puVar4 = puRam802015b0;
    }
    else {
      *puRam80201500 = *puRam80201500 & uRam802015b8;
      *puRam802014c4 = uRam80206e58;
      *puRam802014d4 = uRam80206e5c;
      *puRam80201590 = 0;
      puVar4 = puRam802015ac;
LAB_80040ba0:
      uVar5 = *puVar4;
      iVar7 = 0x41;
    }
    *puVar4 = uVar5 & -iVar7;
    *puRam802015a4 = uRam80206e60;
    uVar5 = *puRam802015b4;
    uVar6 = 7;
    goto LAB_80040bce;
  }
  if (cRam80206e68 == '\x01') {
    if ((*puRam80201588 & uRam8020158c) == 0) {
      *puRam80201594 = 0;
      *puVar2 = uRam80201424;
    }
    else {
      *puRam80201590 = 0;
      *puVar1 = uRam80201424;
    }
  }
  if (cRam80206e49 != '\x01') {
    return;
  }
  if (cRam80206e68 != '\0') {
    return;
  }
  cRam80206e68 = 1;
  if (cRam80206ea8 == '\x01') {
    (*pcRam80200744)(10);
  }
  FUN_800402f8(1);
  *puRam802014f0 = *puRam802014f0 & uRam802014f4 | uRam80201598;
  uVar6 = uRam80206e58;
  uVar5 = uRam80206e50;
  if ((*puRam80201588 & uRam8020158c) == 0) {
    if ((uRam80201418 & uRam80206e50) == 0) {
      if ((uRam80206e50 & 0x400) == 0) {
        *puRam802014c0 = uRam80206e50 | 0x2000;
        *puRam802014d0 = uRam8020159c & uVar5 | uRam802015a0 & uRam80206e54;
        uVar5 = uRam80206e60 & 0xfffffff0;
      }
      else {
        *puRam802014c0 = (uRam80206e50 & 0xffffc3ff | 0x2800) + 2;
        *puRam802014d0 = (uRam8020159c & uVar5 | uRam802015a0 & uRam80206e54) + 2;
        uVar5 = uRam80206e60 & 0xffff0fff | 0x2000;
      }
      uVar6 = uRam802015a8;
      *puRam802015a4 = uVar5;
      *puRam80201500 = *puRam80201500 | uVar6;
      *puRam80201594 = uRam80201424;
      puVar4 = puRam802015b0;
      goto LAB_80040912;
    }
    if ((uRam80206e50 & 0x400) == 0) {
      *puRam802014c0 = uRam80206e50 | 0x2000;
      *puRam802014d0 = uRam8020159c & uVar5 | uRam802015a0 & uRam80206e54;
      uVar5 = uRam80206e60 & 0xfffffff0;
    }
    else {
      *puRam802014c0 = (uRam80206e50 & 0xffffc3ff | 0x2800) + 2;
      *puRam802014d0 = (uRam8020159c & uVar5 | uRam802015a0 & uRam80206e54) + 2;
      uVar5 = uRam80206e60 & 0xffff0fff | 0x2000;
    }
    uVar6 = 0x20;
    *puRam802015a4 = uVar5;
    *puRam80201594 = uRam80201424;
    uVar5 = *puRam802015b0;
    puVar4 = puRam802015b0;
  }
  else {
    if ((uRam80206e58 & 0x400) == 0) {
      *puRam802014c4 = uRam80206e58 | 0x2000;
      uVar5 = uRam8020159c & uVar6 | uRam802015a0 & uRam80206e5c;
      puVar4 = puRam802014d4;
    }
    else {
      *puRam802014c4 = (uRam80206e58 & 0xffffc3ff | 0x2800) + 2;
      *puRam802014d4 = (uRam8020159c & uVar6 | uRam802015a0 & uRam80206e5c) + 2;
      uVar5 = uRam80206e60 & 0xffff0fff | 0x2000;
      puVar4 = puRam802015a4;
    }
    *puVar4 = uVar5;
    *puRam80201500 = *puRam80201500 | uRam802015a8;
    *puRam80201590 = uRam80201424;
    puVar4 = puRam802015ac;
LAB_80040912:
    uVar5 = *puVar4;
    uVar6 = 0x40;
  }
  *puVar4 = uVar5 | uVar6;
  uVar5 = *puRam802015b4;
  uVar6 = 3;
LAB_80040bce:
  *puRam802015b4 = uVar5 & 0xffffffe0 | uVar6;
  return;
}
