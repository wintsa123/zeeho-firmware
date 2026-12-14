// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8004ed94、LAB_8004edca，根据条件分支处理，使用常量 0x802051e1。
// 名称：FUN_8004ecf8
// 地址：0x8004ecf8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ecf8(undefined4 param_1)

{
  byte bVar1;

  (*pcRam80200178)(0x802051e1,param_1,7);
  if ((bRam802051e1 & 1) == 0) {
    return;
  }
  (*pcRam802001e0)(bRam802051e1 >> 5);
  if ((bRam802051e1 & 2) == 0) {
    if ((bRam802051e1 & 4) != 0) {
      if ((bRam802051e1 & 8) == 0) goto LAB_8004ed94;
      bVar1 = 1;
      goto LAB_8004edca;
    }
  }
  else if ((bRam802051e1 & 4) != 0) {
    if ((bRam802051e1 & 8) != 0) {
LAB_8004ed94:
      (*pcRam802007d0)(bRam802051e2 & 0x7f);
      return;
    }
    bVar1 = 0;
    goto LAB_8004edca;
  }
  bVar1 = (bRam802051e1 >> 1 ^ 1) & 1;
LAB_8004edca:
  (*pcRam802007cc)(bRam802051e2 & 0x7f,bVar1);
  return;
}
