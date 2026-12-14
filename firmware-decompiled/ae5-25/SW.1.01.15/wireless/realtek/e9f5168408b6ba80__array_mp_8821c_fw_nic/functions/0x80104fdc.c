// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80034fdc、0x80034fdd、0xffffffff。
// 名称：FUN_80104fdc
// 地址：0x80104fdc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034fdc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104fdc(void)

{
  char cVar1;

  cVar1 = '\0';
  do {
    *puRam8003e2b0 = 0x80034fdd;
    if (cVar1 == '\n') {
      (*pcRam802077f4)(uRam802084e4,0xffffffff);
      cVar1 = '\0';
    }
    cVar1 = cVar1 + '\x01';
    *puRam8003e2b0 = 0x80034fde;
  } while( true );
}
