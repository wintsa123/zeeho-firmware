// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_801073ce、LAB_80107556，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_8003735c
// 地址：0x8003735c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010735c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_8003735c(uint param_1,char param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  char cVar6;
  byte abStack_30 [8];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  char *pcStack_1c;
  uint uStack_18;
  int iStack_14;

  uStack_18 = param_3 & 0xff;
  iVar4 = uStack_18 * 0x52;
  uStack_28 = param_4 & 0xff;
  iStack_14 = iVar4 + -0x7fdffd98;
  param_1 = param_1 & 0x7f;
  if (param_2 == '\0') {
    if (param_1 < 0xc) {
      iVar2 = -0x7fdf875c;
LAB_801073ce:
      uVar3 = (*pcRam80207558)(*(undefined1 *)(iVar2 + param_1),uStack_18,uStack_28);
      *(byte *)(iVar4 + -0x7fdffd72) = *(byte *)(iVar4 + -0x7fdffd72) & 0xe7;
      return uVar3;
    }
    uVar3 = param_1 - 0xc & 0xff;
    if (uStack_28 == 0) {
      iVar4 = uVar3 * 3;
      iVar2 = -0x7fdf8584;
    }
    else {
      iVar4 = (uVar3 - 0x20 & 0xff) * 3;
      iVar2 = -0x7fdf85e0;
    }
  }
  else {
    if (param_1 < 0xc) {
      iVar2 = -0x7fdf8750;
      goto LAB_801073ce;
    }
    uVar3 = param_1 - 0xc & 0xff;
    if (uStack_28 == 0) {
      iVar4 = uVar3 * 3;
      iVar2 = -0x7fdf84e0;
    }
    else {
      iVar4 = (uVar3 - 0x20 & 0xff) * 3;
      iVar2 = -0x7fdf853c;
    }
  }
  pcStack_1c = (char *)(iVar2 + iVar4);
  abStack_30[0] = 0xff;
  abStack_30[1] = 0xff;
  abStack_30[2] = 0xff;
  uStack_24 = 0;
  uVar3 = 0;
  uStack_20 = 0;
  do {
    cVar6 = *pcStack_1c;
    if ((cVar6 == ',') && (cVar6 = ',', uStack_28 == 0)) {
      cVar6 = '\f';
    }
    iVar4 = (*pcRam80207558)(cVar6,uStack_18,uStack_28);
    uVar3 = uVar3 + 1 & 0xff;
    if (iVar4 == 0xff) {
      if (cVar6 == 'F') break;
      uStack_20 = uVar3 + uStack_20 & 0xff;
    }
    else {
      abStack_30[uStack_24] = (byte)iVar4;
      uStack_24 = uStack_24 + 1 & 0xff;
    }
    pcStack_1c = pcStack_1c + 1;
  } while (uVar3 != 3);
  bVar1 = abStack_30[0];
  *(byte *)(iStack_14 + 0x26) =
       *(byte *)(iStack_14 + 0x26) & 0xe7 | (byte)((uStack_24 - 1 & 3) << 3);
  if (5 < uStack_20) {
    return 0xff;
  }
  uVar3 = *(byte *)(iStack_14 + 0x27) >> 5 & 3;
  if ((*(byte *)(iStack_14 + 0x35) & 2) != 0) {
    if (uStack_28 == 0) {
      puVar5 = (uint *)0x80207ca0;
    }
    else {
      puVar5 = (uint *)0x80207ca8;
    }
    if ((uVar3 - 1 < 2) && ((1 << (abStack_30[1] & 0x1f) & *puVar5) != 0)) {
      abStack_30[0] = abStack_30[1];
      abStack_30[1] = bVar1;
    }
  }
  if ((*(byte *)(iStack_14 + 0x35) & 0x40) != 0) {
    if (uStack_28 == 0) {
      puVar5 = (uint *)0x80207cb0;
    }
    else {
      puVar5 = (uint *)0x80207cb8;
    }
    if ((uVar3 - 1 < 2) && ((1 << (abStack_30[1] & 0x1f) & *puVar5) != 0)) {
      abStack_30[0] = abStack_30[1];
      abStack_30[1] = 0xff;
    }
  }
  if ((abStack_30[1] == 0xff) || (abStack_30[2] == 0xff)) {
    if (((abStack_30[1] == 0xff) || (bVar1 = abStack_30[1], abStack_30[2] != 0xff)) &&
       ((abStack_30[1] != 0xff || (bVar1 = abStack_30[2], abStack_30[2] == 0xff))))
    goto LAB_80107556;
  }
  else {
    *(byte *)(iStack_14 + 6) = abStack_30[1];
    bVar1 = abStack_30[2];
  }
  *(byte *)(iStack_14 + 5) = bVar1;
LAB_80107556:
  return (uint)abStack_30[0];
}
