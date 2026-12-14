// 功能：功能未能确认。读取 0x802072b8 的字，写入 v1+0x10 指向的字节，调用 0x801077b4。
// 名称：FUN_80107a6c
// 地址：0x80107a6c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037a6c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107a6c(void)

{
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [12];
  undefined2 uStack_a;

  auStack_18[0] = 0x19;
  uStack_a = 8;
  FUN_801077b4(auStack_16);
  (*pcRam802072b8)(auStack_18);
  return;
}
