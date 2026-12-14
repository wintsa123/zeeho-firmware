// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历。
// 名称：FUN_800567d4
// 地址：0x800567d4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800567d4(void)

{
  (*pcRam80200688)(0x35,2,0);
  while ((*puRam802019fc & uRam802014f4) != 0) {
    (*pcRam80200748)(0x32);
  }
  return;
}
