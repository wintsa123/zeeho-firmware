// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8004ecdc、LAB_8004ed10，根据条件分支处理，使用常量 0x802051f2。
// 名称：FUN_8004ec58
// 地址：0x8004ec58
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ec58(undefined4 param_1)

{
  byte bVar1;

  (*pcRam80200178)(0x802051f2,param_1,7);
  if ((bRam802051f2 & 1) == 0) {
    return;
  }
  if ((bRam802051f2 & 2) == 0) {
    if ((bRam802051f2 & 4) != 0) {
      if ((bRam802051f2 & 8) == 0) goto LAB_8004ecdc;
      bVar1 = 1;
      goto LAB_8004ed10;
    }
  }
  else if ((bRam802051f2 & 4) != 0) {
    if ((bRam802051f2 & 8) != 0) {
LAB_8004ecdc:
      (*pcRam802007d8)(bRam802051f3 & 0x7f);
      return;
    }
    bVar1 = 0;
    goto LAB_8004ed10;
  }
  bVar1 = (bRam802051f2 >> 1 ^ 1) & 1;
LAB_8004ed10:
  (*pcRam802007d4)(bRam802051f3 & 0x7f,bVar1);
  return;
}
