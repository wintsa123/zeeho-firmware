// 功能：功能未能确认。读取 0x802071d5 的字节，写入 v1+0x0 指向的半字，按 v1 是否为零选择路径。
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
