// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801029e8、FUN_8010b260、FUN_80102654、FUN_801039a8、FUN_801031e8，根据条件分支处理。
// 名称：FUN_80103a14
// 地址：0x80103a14
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033a14。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103a14(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;

  if ((((bRam80204541 & 0x40) != 0) && ((bRam80204542 & 0x10) != 0)) &&
     (iVar2 = FUN_801029e8(), iVar2 == 0)) {
    FUN_8010b260(param_1);
  }
  if ((bRam80204541 & 2) == 0) {
    *psRam8003e378 = *psRam8003e378 + 1;
    bRam8020454d = bRam8020454d + 1;
    bRam80204545 = bRam80204545 & 0xef;
    if (bRam802045ac < bRam8020454d) {
      iVar2 = (*pcRam80207578)(uRam80207ee5);
      if (iVar2 != 1) {
        return;
      }
      if ((bRam80207ce8 & 1) == 0) {
        FUN_80102654();
      }
      if ((bRam8020453d & 0xf0) == 0) {
        bRam80204541 = (bRam8020453d & 0xf0) - 0x21 & bRam80204541;
        return;
      }
      bRam8020454e = bRam8020454e + 1;
      if (bRam8020454e < 2) {
        FUN_801039a8(param_1);
      }
      else {
        bRam80204541 = bRam80204541 & 0xdf;
        bRam8020454e = 0;
      }
      bRam8020454d = 0;
      return;
    }
  }
  else {
    bRam80204541 = bRam80204541 & 0xfd;
    bVar3 = bRam80204545 & 0xfd;
    bVar1 = bRam80204545 & 5;
    bRam80204545 = bVar3;
    if (bVar1 != 0) {
      return;
    }
  }
  FUN_801031e8(param_1);
  return;
}
