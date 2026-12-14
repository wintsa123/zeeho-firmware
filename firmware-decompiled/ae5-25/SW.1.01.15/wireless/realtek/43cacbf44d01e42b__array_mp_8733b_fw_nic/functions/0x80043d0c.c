// 功能：从七字节参数区提取首字节高三位。根据两个状态查询选择 8 或 12，并在相应分支使用后两字节的乘积。
// 名称：FUN_80043d0c
// 地址：0x80043d0c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043d0c(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  bVar1 = bRam802051c5 >> 5;
  iVar2 = FUN_800426d4();
  if (iVar2 != 0) {
    iVar2 = FUN_800427a4();
    if (iVar2 == 0) {
      uRam80206e30 = 0xc;
    }
    else {
      uRam80206e30 = 8;
    }
  }
  FUN_800428f4(0);
  iVar2 = FUN_800427a4();
  uVar3 = 1;
  if (iVar2 != 0) {
    iVar2 = FUN_800426d4(1);
    if (iVar2 == 0) {
      cRam80206e8e = '\x01';
    }
    else {
      cRam80206e8e = cRam802051c7 * cRam802051c6;
    }
    FUN_80042824(bVar1);
    uVar3 = 0;
  }
  FUN_80043cc0(uVar3,bVar1);
  return;
}
