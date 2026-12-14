// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800320cc、FUN_800320f8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80032194
// 地址：0x80032194
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102194。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_80032194(int param_1,byte param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uStack_20;
  uint uStack_1c;

  uVar5 = (uint)param_2;
  if (*(char *)(param_1 + 0xb) != '\0') {
    return 1;
  }
  bRam802088fc = param_2;
  uVar2 = FUN_800320cc(param_1,0,0x18,uRam8003731c);
  bVar1 = uVar2 != 0xffffffff;
  uStack_20 = 0;
  if (*(char *)(param_1 + 0x270) == '\0') {
    uStack_20 = FUN_800320cc(param_1,0,0xb8,uRam8003731c);
    bVar1 = bVar1 && uStack_20 != 0xffffffff;
  }
  uStack_1c = (uint)bVar1;
  if (uVar5 < 0xf) {
    uVar2 = uRam80037324 & uVar2;
    (*pcRam802074d0)(0xc1c,0xf00,0);
    (*pcRam802074d0)(0x860,uRam80037328,0x96a);
    uVar2 = uVar2 | uVar5;
    if (*(char *)(param_1 + 0x270) == '\0') {
      uStack_20 = uStack_20 | uRam8003732c;
    }
    if (uVar5 == 0xe) {
      (*pcRam802074d0)(0xa24,0xffffffff,0xb81c);
      (*pcRam802074d0)(0xa28,0xffff,0);
      uVar4 = 0x3667;
    }
    else {
      (*pcRam802074d0)(0xa24,0xffffffff,uRam80037330);
      (*pcRam802074d0)(0xa28,0xffff,0x8810);
      uVar4 = uRam80037334;
    }
    (*pcRam802074d0)(0xaac,0xffffffff,uVar4);
  }
  else {
    if (uVar5 < 0x24) {
      return 0;
    }
    uVar2 = uRam80037324 & uVar2 | uVar5;
    if (0x1c < (uVar5 - 0x24 & 0xff)) {
      if ((uVar5 - 100 & 0xff) < 0x29) {
        uVar3 = uRam800372b8;
      }
      else {
        if (uVar5 < 0x8d) {
          return 0;
        }
        uVar3 = uRam800372f4;
      }
      uVar2 = uVar2 | uVar3;
    }
    if ((uVar5 - 0x24 & 0xff) < 0x1d) {
      uVar4 = 1;
    }
    else if ((uVar5 - 100 & 0xff) < 0x2d) {
      uVar4 = 2;
    }
    else {
      if (uVar5 < 0x95) {
        return 0;
      }
      uVar4 = 3;
    }
    (*pcRam802074d0)(0xc1c,0xf00,uVar4);
    if ((uVar5 - 0x24 & 0xff) < 0xd) {
      uVar4 = 0x494;
    }
    else if ((uVar5 - 0x34 & 0xff) < 0xd) {
      uVar4 = 0x453;
    }
    else if ((uVar5 - 100 & 0xff) < 0x11) {
      uVar4 = 0x452;
    }
    else {
      if (0x3b < (uVar5 - 0x76 & 0xff)) {
        return 0;
      }
      uVar4 = 0x412;
    }
    (*pcRam802074d0)(0x860,uRam80037328,uVar4);
    if (*(char *)(param_1 + 0x270) == '\0') {
      if ((uVar5 - 0x39 & 0xff) < 0x13) {
        uStack_20 = uStack_20 & uRam80037338;
      }
      else {
        uStack_20 = uStack_20 | uRam8003732c;
      }
    }
  }
  uVar5 = FUN_800320f8(param_1,0,0x18,uRam8003731c,uVar2);
  uStack_1c = uStack_1c & uVar5;
  if (*(char *)(param_1 + 0x270) == '\0') {
    uVar5 = FUN_800320f8(param_1,0,0xb8,uRam8003731c,uStack_20);
    uStack_1c = uStack_1c & uVar5;
  }
  return -uStack_1c >> 0x1f;
}
