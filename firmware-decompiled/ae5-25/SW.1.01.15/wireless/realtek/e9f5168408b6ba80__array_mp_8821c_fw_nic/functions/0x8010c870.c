// 功能：功能未能确认。读取 0x802044d2 的字节，比较 a0 与 2，调用 0x8010c7f4。
// 名称：FUN_8010c870
// 地址：0x8010c870
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c870。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c870(void)

{
  byte bVar1;
  char cVar2;

  if ((bRam802044d2 & 1) == 0) {
    bVar1 = bRam802044d2;
    cVar2 = '\f';
  }
  else {
    bVar1 = bRam802044d2 >> 6;
    cVar2 = cRam802044d6;
  }
  if ((bRam8020837c & 1) != 0) {
    bVar1 = bRam8020837c >> 6;
    cVar2 = cRam80208397;
  }
  if ((bVar1 & 1) == 0) {
    if (cVar2 == '\x02') {
      return;
    }
  }
  else {
    if (cVar2 == '\x02') {
      return;
    }
    if ((bRam802044d2 & 1) != 0) {
      (*pcRam80207428)(2,1,0);
    }
    if ((bRam8020837c & 1) != 0) {
      (*pcRam80207428)(2,1,uRam8020837d);
    }
  }
  FUN_8010c7f4();
  return;
}
