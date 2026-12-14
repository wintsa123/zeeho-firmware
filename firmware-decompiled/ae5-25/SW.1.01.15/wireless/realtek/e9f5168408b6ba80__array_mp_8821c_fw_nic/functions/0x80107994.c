// 功能：功能未能确认。向 0x802061d0 写入字节，向 0x802061d4 写入字节，比较 v0 与 253，调用 0x8010778c。
// 名称：FUN_80107994
// 地址：0x80107994
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037994。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107994(void)

{
  byte abStack_18 [12];

  uRam802061d0 = 1;
  uRam802061d1 = 1;
  uRam802061d2 = 1;
  uRam802061d3 = 1;
  FUN_8010778c(0x1fb,abStack_18);
  bRam802061d4 = abStack_18[0] & 7;
  bRam802061d6 = abStack_18[0] >> 5;
  uRam802061d5 = (undefined1)((int)(abStack_18[0] & 0x18) >> 3);
  FUN_8010778c(0x1fd,abStack_18);
  bRam802061d8 = abStack_18[0] >> 6;
  uRam802061d7 = (undefined1)((int)(abStack_18[0] & 0xc) >> 2);
  FUN_801078f4();
  if (*pcRam8003e758 == -3) {
    FUN_80107860();
  }
  return;
}
