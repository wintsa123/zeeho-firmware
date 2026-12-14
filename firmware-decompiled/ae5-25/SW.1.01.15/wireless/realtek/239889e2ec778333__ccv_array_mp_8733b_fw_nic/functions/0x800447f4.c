// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80044794、FUN_80042100、FUN_80044544、FUN_80044064，操作全局量 LAB_80044916，根据条件分支处理。
// 名称：FUN_800447f4
// 地址：0x800447f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800447f4(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  if (((bRam80206dac & 0x40) != 0) && ((bRam80206dad & 0x10) != 0)) {
    (*pcRam802001c4)(param_1);
  }
  if ((bRam80206dac & 2) == 0) {
    iRam80207040 = iRam80207040 + 1;
    FUN_80044794(6);
    bRam80206db9 = bRam80206db9 + 1;
    bRam80206db1 = bRam80206db1 & 0xef;
    if (bRam802051d6 < bRam80206db9) {
      iVar3 = (*pcRam80200488)(uRam802051ec);
      if (iVar3 == 1) {
        FUN_80042100();
        if ((bRam802051d0 & 0xf0) == 0) {
          bRam80206dac = (bRam802051d0 & 0xf0) - 0x21 & bRam80206dac;
        }
        else {
          bRam80206dba = bRam80206dba + 1;
          if (bRam80206dba < 2) {
            FUN_80044544(param_1);
          }
          else {
            bRam80206dac = bRam80206dac & 0xdf;
            bRam80206dba = 0;
          }
          bRam80206db9 = 0;
        }
      }
      goto LAB_80044916;
    }
  }
  else {
    bRam80206dac = bRam80206dac & 0xfd;
    bVar2 = bRam80206db1 & 0xfd;
    bVar1 = bRam80206db1 & 5;
    bRam80206db1 = bVar2;
    if (bVar1 != 0) goto LAB_80044916;
  }
  FUN_80044064(param_1);
LAB_80044916:
  if (cRam80206e65 != '\0') {
    cRam80206e65 = '\0';
  }
  return;
}
