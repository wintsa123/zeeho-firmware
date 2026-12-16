// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80042198、FUN_80044934、FUN_8005653c，操作全局量 LAB_80048a96，根据条件分支处理。
// 名称：FUN_800489d8
// 地址：0x800489d8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800489d8(byte param_1)

{
  int iVar1;
  ushort uVar2;

  if (((bRam802051e8 & 1) != 0) && ((bRam802051e8 >> 1 & 7) == param_1)) {
    uRam802071e8 = *puRam80201ac0;
    uRam802071e4 = *puRam80201844;
  }
  iVar1 = FUN_80042198(param_1);
  if (iVar1 == 0) {
    return;
  }
  if ((((uRam802051b6 & 1) == 0) && ((bRam80206ba8 & 1) == 0)) || (cRam80206ba6 != '\x02')) {
    if (((uRam802051b6 & 0x7f01) != 0) || ((bRam80206ba8 & 1) != 0)) {
      if (cRam80206d97 == '\x02') goto LAB_80048a96;
      FUN_80044934(param_1);
    }
    if ((bRam8020520b & 7) == param_1) {
      FUN_8005653c(param_1);
    }
  }
LAB_80048a96:
  if (((bRam802051da & 1) != 0) && (param_1 == bRam802051da >> 5)) {
    uVar2 = bRam802051dd & 0x7f;
    if ((char)-((char)bRam802051dd >> 7) == '\0') {
      uVar2 = uVar2 * 0x20 - 0x30;
    }
    bRam802071de = bRam802051db & 0x7f;
    bRam802071df = bRam802051da >> 1 & 1;
    bRam802071e2 = bRam802051dc >> 7;
    bRam802071e1 = bRam802051da >> 3 & 1;
    bRam802071e0 = bRam802051da >> 2 & 1;
    uRam802071e3 = 0;
    (*pcRam802007e0)(-((char)bRam802051dd >> 7),uVar2,bRam802051dc & 0x7f);
  }
  return;
}
