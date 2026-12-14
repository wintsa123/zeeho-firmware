// 功能：功能未能确认。读取 0x8020453c 的字节，比较 v0 与 2，调用 0x80102430。
// 名称：FUN_8010c7f4
// 地址：0x8010c7f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c7f4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c7f4(void)

{
  int iVar1;

  if ((((bRam8020453c & 0x7f) != 2) && ((bRam8020453d & 0xf0) != 0)) &&
     (iVar1 = FUN_80102430(), iVar1 == 0)) {
    if ((bRam802044d2 & 1) != 0) {
      (*pcRam80207428)(0xc,0,0);
    }
    if ((bRam8020837c & 1) != 0) {
      (*pcRam80207428)(0xc,0,uRam8020837d);
    }
  }
  return;
}
