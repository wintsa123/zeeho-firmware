// 功能：将当前偏移与读取值乘 128 的结果比较，未超界时返回，否则停在自跳转。
// 名称：FUN_80041148
// 地址：0x80041148
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041148(void)

{
  if (uRam80206eae < (ushort)((ushort)*pbRam802013f8 << 7)) {
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
