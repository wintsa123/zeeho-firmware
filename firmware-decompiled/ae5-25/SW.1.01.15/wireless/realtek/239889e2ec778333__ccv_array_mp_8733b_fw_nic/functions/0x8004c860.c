// 功能：功能未能确认。读取 0x802071ed 的字节，写入 v1+0x0 指向的半字，按 v1 是否为零选择路径。
// 名称：FUN_8004c860
// 地址：0x8004c860
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c860(void)

{
  if ((((cRam802071ed != '\0') && (cRam802071ec != '\0')) && (cRam802071f2 != '\0')) &&
     (((cRam802071ee != '\0' && (cRam802071f0 != '\0')) && (cRam802071ef != '\0')))) {
    return;
  }
  *puRam802017d4 = *puRam802017d4 | 0x8000;
  do {
    *puRam802014ac = 0;
    *puRam8020180c = uRam80201ab8;
  } while( true );
}
