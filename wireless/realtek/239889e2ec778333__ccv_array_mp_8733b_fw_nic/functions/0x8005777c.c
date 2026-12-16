// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2000。
// 名称：FUN_8005777c
// 地址：0x8005777c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005777c(void)

{
  if ((bRam80206bd8 & 1) != 0) {
    (*pcRam802001b4)(0,0x2000);
    (*pcRam80200594)(uRam802051be,1,8,bRam80206bd8 >> 4);
  }
  return;
}
