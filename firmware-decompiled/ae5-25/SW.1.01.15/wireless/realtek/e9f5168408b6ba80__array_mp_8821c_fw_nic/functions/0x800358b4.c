// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80034208、FUN_8003556c、FUN_80109e34、FUN_80109d08，操作全局量 LAB_801059f2、LAB_80105a10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_800358b4
// 地址：0x800358b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801058b4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_800358b4(uint param_1,char param_2)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_1c;

  param_1 = param_1 & 0xff;
  uVar4 = 0;
  if (((cRam80208345 != '\t') && (uVar4 = 1, cRam80208345 != '\x12')) &&
     (uVar4 = 2, cRam80208345 != '\x1b')) {
    uVar4 = 4 - (cRam80208345 == '$');
  }
  (*pcRam802074d0)(0x1b00,0xffffffff,param_1 << 1 | uRam8003e498);
  (*pcRam802074d0)(0x1bcc,0xffffffff,cRam80208345);
  if (param_2 == '\x01') {
    uVar6 = uRam8003e57c;
  }
  else {
    uVar6 = uRam8003e580;
  }
  uVar6 = 1 << (param_1 + 4 & 0x1f) | uVar6;
  FUN_80034208();
  (*pcRam802074d0)(0x1b00,0xffffffff,uVar6);
  (*pcRam802074d0)(0x1b00,0xffffffff,uVar6 + 1);
  (*pcRam802074d8)(2);
  uVar3 = FUN_8003556c(param_1,1);
  (*pcRam802073e8)(0x38,uRam80208364);
  if (param_2 != '\x02') {
    return uVar3;
  }
  uVar6 = FUN_80109e34(param_1,0,uRam8003e4d4);
  uVar6 = (uVar6 & 0x1fe0) >> 5 & 0x1f;
  if (uVar6 < 2) {
    if (iRam80208348 == 0) {
      uVar5 = uVar4 + 1;
      if (uVar4 != 3) goto LAB_801059f2;
      cRam8020835e = '\x01';
      uVar4 = 3;
    }
    else {
      iRam80208348 = iRam80208348 + -1;
    }
  }
  else {
    bVar1 = false;
    if (uVar6 < 10) goto LAB_80105a10;
    if (uVar4 == 0) {
      if (iRam80208348 == 4) {
        cRam8020835e = '\x01';
      }
      else {
        iRam80208348 = iRam80208348 + 1;
      }
    }
    else {
      uVar5 = uVar4 - 1;
LAB_801059f2:
      uVar4 = uVar5 & 0xff;
    }
  }
  bVar1 = true;
LAB_80105a10:
  cRam80208345 = *(undefined1 *)(uVar4 + 0x8003de68);
  if (((uVar4 == 3) && (uVar6 == 1)) && (iRam80208348 == 0)) {
    uRam8020835f = 1;
    cRam8020835e = '\x01';
    cRam80208345 = 0x1b;
  }
  if ((cRam8020835e == '\x01') || (!bVar1)) {
    uStack_1c = 0;
  }
  else {
    (*pcRam802074d0)(0x1b00,0xffffffff,param_1 << 1 | uRam8003e498);
    pcVar2 = pcRam802074d0;
    uVar4 = FUN_80109d08(0x1b24,0xffffffff);
    (*pcVar2)(0x1b24,0xffffffff,iRam80208348 << 10 | uVar4 & 0xffffc3ff);
    uStack_1c = 1;
  }
  return uStack_1c;
}
