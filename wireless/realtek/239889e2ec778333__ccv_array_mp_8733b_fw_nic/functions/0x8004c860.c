// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x8000。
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
