// 功能：功能未能确认。读取 0x8003e3bc 的字，写入 v0+0x0 指向的字节，比较 v0 与 1，经 0x80207578 回调。
// 名称：FUN_801012d8
// 地址：0x801012d8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800312d8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801012d8(void)

{
  int iVar1;

  if (*pcRam8003e3bc != '\0') {
    *pcRam8003e3bc = '\0';
    *puRam8003e348 = 2;
    if ((bRam80204541 & 2) == 0) {
      bRam8020454d = bRam8020454d + 1;
      bRam80204545 = bRam80204545 & 0xef;
      if ((bRam802045ac < bRam8020454d) && (iVar1 = (*pcRam80207578)(uRam80207ee5), iVar1 == 1)) {
        bRam80204541 = bRam80204541 & 0xdf;
      }
    }
    else {
      bRam80204541 = bRam80204541 & 0xfd;
      bRam80204545 = bRam80204545 & 0xfd;
    }
  }
  return;
}
