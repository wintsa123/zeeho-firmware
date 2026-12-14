// 功能：功能未能确认。读取 0x80204542 的字节，按 v0 是否为零选择路径，调用 0x80102394。
// 名称：FUN_801033a4
// 地址：0x801033a4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800333a4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801033a4(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;

  if ((bRam80204542 & 8) == 0) {
    FUN_80102394(1,0xc);
  }
  else {
    FUN_80104540(param_1,1);
    FUN_80102394(1,4);
    uVar1 = uRam8020837e;
    if ((((bRam802044d2 & 1) != 0) || ((bRam8020837c & 1) != 0)) &&
       (((bRam802044d2 & 4) != 0 || ((bRam8020837c & 4) != 0)))) {
      bVar2 = FUN_8010c030(uRam8020837e);
      FUN_8010bffc(uVar1,bVar2 | 0x80);
      uVar1 = uRam8020837e;
      bVar2 = FUN_8010c030(uRam8020837e);
      FUN_8010bffc(uVar1,bVar2 | 0x20);
    }
    FUN_8010c7c0(4);
  }
  (*pcRam80207278)(0xff,0,0);
  return;
}
