// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80034d50、0x80034d51、0x3e9，返回处理结果。
// 名称：FUN_80104d50
// 地址：0x80104d50
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034d50。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80104d50(void)

{
  short sVar1;

  *puRam800371f8 = 0x80034d51;
  sVar1 = 0;
  while ((((*pcRam80037478 != '\0' || (*pcRam8003747c != '\0')) || (*pcRam80037480 != '\0')) ||
         (*pcRam80037484 != '\0'))) {
    if (sVar1 == 0x3e9) {
      *puRam80037268 = *puRam80037268 | 0x20;
      return 0;
    }
    sVar1 = sVar1 + 1;
    (*pcRam802074dc)(0x32);
  }
  return 1;
}
