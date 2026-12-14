// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1fa、0x1fc、0x1fd。
// 名称：FUN_8004ca60
// 地址：0x8004ca60
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ca60(void)

{
  byte abStack_10 [8];

  if (bRam802071ec == 0) {
    (*pcRam802004e0)(0x1fa,abStack_10);
    bRam802071ec = abStack_10[0] & 7;
  }
  if (bRam802071ed == 0) {
    (*pcRam802004e0)(0x1fa,abStack_10);
    bRam802071ed = abStack_10[0] >> 5;
  }
  if (cRam802071f2 == '\0') {
    (*pcRam802004e0)(0x1fa,abStack_10);
    cRam802071f2 = (char)((int)(abStack_10[0] & 0x18) >> 3);
  }
  if (bRam802071f0 == 0) {
    (*pcRam802004e0)(0x1fc,abStack_10);
    bRam802071f0 = abStack_10[0] >> 4;
  }
  if (bRam802071ee == 0) {
    (*pcRam802004e0)(0x1fd,abStack_10);
    bRam802071ee = abStack_10[0] & 3;
  }
  if (cRam802071ef == '\0') {
    (*pcRam802004e0)(0x1fd,abStack_10);
    cRam802071ef = (char)((int)(abStack_10[0] & 0x30) >> 4);
  }
  if (bRam802071f1 == 0) {
    (*pcRam802004e0)(0x1f0,abStack_10);
    bRam802071f1 = abStack_10[0] & 0xf;
  }
  return;
}
