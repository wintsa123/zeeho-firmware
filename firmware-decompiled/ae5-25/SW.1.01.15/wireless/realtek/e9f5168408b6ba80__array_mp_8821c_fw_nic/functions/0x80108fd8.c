// 功能：功能未能确认。读取 0x8020453c 的字节，比较 v0 与 1，调用 0x8010c0a0。
// 名称：FUN_80108fd8
// 地址：0x80108fd8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038fd8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108fd8(undefined1 param_1)

{
  int iVar1;

  if ((((bRam8020453c & 0x7f) != 0) || ((bRam802044d2 & 1) != 0)) || ((bRam8020837c & 1) != 0)) {
    if (((bRam802044d2 & 1) == 0) && ((bRam8020837c & 1) == 0)) {
      FUN_80103984(param_1);
    }
    else {
      iVar1 = FUN_8010c0a0();
      if (iVar1 == 1) {
        FUN_8010c7f4();
      }
    }
  }
  return;
}
