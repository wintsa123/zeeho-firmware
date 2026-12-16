// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010228c、FUN_8010c0a0、FUN_80102ab0，根据条件分支处理。
// 名称：FUN_80103128
// 地址：0x80103128
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033128。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103128(undefined1 param_1)

{
  int iVar1;
  byte bVar2;

  uRam802045aa = 0;
  if (((bRam8020453c & 0x7f) != 0) && (iVar1 = (*pcRam80207578)(uRam80207ee5), iVar1 == 1)) {
    uRam8020459c = FUN_8010228c(param_1,0);
    bRam80204542 = bRam80204542 | 0x20;
    bVar2 = 1;
    if ((bRam8020453d & 0xf) != 0) {
      bVar2 = (bRam80204542 >> 4 ^ 1) & 1;
    }
    if (((bRam802044d2 & 1) != 0) || ((bRam8020837c & 1) != 0)) {
      if ((cRam802044d6 == '\x02') || (cRam80208397 == '\x02')) {
        bVar2 = 0;
      }
      iVar1 = FUN_8010c0a0();
      if (iVar1 == 0) {
        return;
      }
    }
    if (bVar2 != 0) {
      FUN_80102ab0(param_1);
    }
  }
  return;
}
