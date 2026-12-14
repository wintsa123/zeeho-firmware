// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80044794、FUN_80042100、FUN_80044544、FUN_80044064，操作全局量 LAB_80044916，根据条件分支处理。
// 名称：FUN_800447f4
// 地址：0x800447f4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800447f4(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  if (((bRam80206d94 & 0x40) != 0) && ((bRam80206d95 & 0x10) != 0)) {
    (*pcRam802001c4)(param_1);
  }
  if ((bRam80206d94 & 2) == 0) {
    iRam80207028 = iRam80207028 + 1;
    FUN_80044794(6);
    bRam80206da1 = bRam80206da1 + 1;
    bRam80206d99 = bRam80206d99 & 0xef;
    if (bRam802051be < bRam80206da1) {
      iVar3 = (*pcRam80200488)(uRam802051d4);
      if (iVar3 == 1) {
        FUN_80042100();
        if ((bRam802051b8 & 0xf0) == 0) {
          bRam80206d94 = (bRam802051b8 & 0xf0) - 0x21 & bRam80206d94;
        }
        else {
          bRam80206da2 = bRam80206da2 + 1;
          if (bRam80206da2 < 2) {
            FUN_80044544(param_1);
          }
          else {
            bRam80206d94 = bRam80206d94 & 0xdf;
            bRam80206da2 = 0;
          }
          bRam80206da1 = 0;
        }
      }
      goto LAB_80044916;
    }
  }
  else {
    bRam80206d94 = bRam80206d94 & 0xfd;
    bVar2 = bRam80206d99 & 0xfd;
    bVar1 = bRam80206d99 & 5;
    bRam80206d99 = bVar2;
    if (bVar1 != 0) goto LAB_80044916;
  }
  FUN_80044064(param_1);
LAB_80044916:
  if (cRam80206e4d != '\0') {
    cRam80206e4d = '\0';
  }
  return;
}
