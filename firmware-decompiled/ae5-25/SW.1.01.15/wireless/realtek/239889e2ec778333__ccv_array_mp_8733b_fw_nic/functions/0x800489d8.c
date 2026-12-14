// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80042198、FUN_80044934、FUN_8005655c，操作全局量 LAB_80048a96，根据条件分支处理。
// 名称：FUN_800489d8
// 地址：0x800489d8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800489d8(byte param_1)

{
  int iVar1;
  ushort uVar2;

  if (((bRam80205200 & 1) != 0) && ((bRam80205200 >> 1 & 7) == param_1)) {
    uRam80207200 = *puRam80201ac8;
    uRam802071fc = *puRam8020184c;
  }
  iVar1 = FUN_80042198(param_1);
  if (iVar1 == 0) {
    return;
  }
  if ((((uRam802051ce & 1) == 0) && ((bRam80206bc0 & 1) == 0)) || (cRam80206bbe != '\x02')) {
    if (((uRam802051ce & 0x7f01) != 0) || ((bRam80206bc0 & 1) != 0)) {
      if (cRam80206daf == '\x02') goto LAB_80048a96;
      FUN_80044934(param_1);
    }
    if ((bRam80205223 & 7) == param_1) {
      FUN_8005655c(param_1);
    }
  }
LAB_80048a96:
  if (((bRam802051f2 & 1) != 0) && (param_1 == bRam802051f2 >> 5)) {
    uVar2 = bRam802051f5 & 0x7f;
    if ((char)-((char)bRam802051f5 >> 7) == '\0') {
      uVar2 = uVar2 * 0x20 - 0x30;
    }
    bRam802071f6 = bRam802051f3 & 0x7f;
    bRam802071f7 = bRam802051f2 >> 1 & 1;
    bRam802071fa = bRam802051f4 >> 7;
    bRam802071f9 = bRam802051f2 >> 3 & 1;
    bRam802071f8 = bRam802051f2 >> 2 & 1;
    uRam802071fb = 0;
    (*pcRam802007e8)(-((char)bRam802051f5 >> 7),uVar2,bRam802051f4 & 0x7f);
  }
  return;
}
