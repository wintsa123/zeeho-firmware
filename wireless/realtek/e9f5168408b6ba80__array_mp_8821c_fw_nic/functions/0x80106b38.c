// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80036b38。
// 名称：FUN_80106b38
// 地址：0x80106b38
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036b38。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106b38(void)

{
  char cVar1;

  cVar1 = *pcRam8003e714;
  if (cVar1 != '\0') {
    *pcRam8003e714 = '\0';
    (*pcRam802074dc)(1);
    *puRam8003e718 = 0x20;
    if (cVar1 == ' ') {
      uRam80200254 = uRam80200254 | uRam8003e354;
    }
  }
  return;
}
