// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010b4dc、FUN_8010228c、FUN_8010c0a0、FUN_80102ab0，根据条件分支处理。
// 名称：FUN_80103064
// 地址：0x80103064
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033064。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103064(undefined1 param_1)

{
  bool bVar1;
  int iVar2;

  uRam802045aa = 0;
  if (((bRam8020453c & 0x7f) != 0) && (iVar2 = (*pcRam80207578)(uRam80207ee5), iVar2 == 1)) {
    FUN_8010b4dc(param_1,uRam8020454a);
    uRam8020459c = FUN_8010228c(param_1,0);
    bRam80204542 = bRam80204542 | 0x20;
    uRam8020454b = 0;
    if (((bRam802044d2 & 1) != 0) || ((bRam8020837c & 1) != 0)) {
      bVar1 = false;
      if ((cRam802044d6 != '\x02') && (cRam80208397 != '\x02')) {
        bVar1 = true;
      }
      iVar2 = FUN_8010c0a0();
      if (iVar2 == 0) {
        return;
      }
      if (!bVar1) {
        return;
      }
    }
    FUN_80102ab0(param_1);
  }
  return;
}
