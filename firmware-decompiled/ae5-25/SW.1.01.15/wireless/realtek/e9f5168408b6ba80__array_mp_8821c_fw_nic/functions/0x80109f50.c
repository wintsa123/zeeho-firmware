// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80039f50、0x80039f51、0x3e9，返回处理结果。
// 名称：FUN_80109f50
// 地址：0x80109f50
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039f50。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80109f50(void)

{
  short sVar1;

  *puRam8003e2b0 = 0x80039f51;
  sVar1 = 0;
  while ((((*pcRam8003e844 != '\0' || (*pcRam8003e848 != '\0')) || (*pcRam8003e84c != '\0')) ||
         (*pcRam8003e850 != '\0'))) {
    if (sVar1 == 0x3e9) {
      *puRam8003e36c = *puRam8003e36c | 0x20;
      return 0;
    }
    sVar1 = sVar1 + 1;
    (*pcRam802074dc)(0x32);
  }
  return 1;
}
