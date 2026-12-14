// 功能：功能未能确认。读取 0x80037268 的字，写入 v1+0x0 指向的字，比较 a1 与 31。
// 名称：FUN_80100cc4
// 地址：0x80100cc4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030cc4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_80100cc4(int *param_1,int param_2)

{
  bool bVar1;

  if (param_2 != 0x1f) {
    *puRam80037268 = *puRam80037268 | uRam8003728c;
    return false;
  }
  bVar1 = *param_1 == iRam800372c8;
  if (!bVar1) {
    *puRam80037268 = *puRam80037268 | uRam800372cc;
  }
  return bVar1;
}
