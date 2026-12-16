// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x8000。
// 名称：FUN_8004c860
// 地址：0x8004c860
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c860(void)

{
  if ((((cRam802071d5 != '\0') && (cRam802071d4 != '\0')) && (cRam802071da != '\0')) &&
     (((cRam802071d6 != '\0' && (cRam802071d8 != '\0')) && (cRam802071d7 != '\0')))) {
    return;
  }
  *puRam802017cc = *puRam802017cc | 0x8000;
  do {
    *puRam802014a4 = 0;
    *puRam80201804 = uRam80201ab0;
  } while( true );
}
