// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8004ecbc、LAB_8004ecf0，根据条件分支处理，使用常量 0x802051da。
// 名称：FUN_8004ec38
// 地址：0x8004ec38
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ec38(undefined4 param_1)

{
  byte bVar1;

  (*pcRam80200178)(0x802051da,param_1,7);
  if ((bRam802051da & 1) == 0) {
    return;
  }
  if ((bRam802051da & 2) == 0) {
    if ((bRam802051da & 4) != 0) {
      if ((bRam802051da & 8) == 0) goto LAB_8004ecbc;
      bVar1 = 1;
      goto LAB_8004ecf0;
    }
  }
  else if ((bRam802051da & 4) != 0) {
    if ((bRam802051da & 8) != 0) {
LAB_8004ecbc:
      (*pcRam802007d0)(bRam802051db & 0x7f);
      return;
    }
    bVar1 = 0;
    goto LAB_8004ecf0;
  }
  bVar1 = (bRam802051da >> 1 ^ 1) & 1;
LAB_8004ecf0:
  (*pcRam802007cc)(bRam802051db & 0x7f,bVar1);
  return;
}
