// 功能：按 RSSI 解除或施加速率上限，并更新限制状态。
// 名称：FUN_80037a2c
// 地址：0x80037a2c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80107a2c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80037a2c(uint param_1,uint param_2,uint param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((((param_3 & 0xff) + 2 < (param_2 & 0xff)) ||
      ((int)(param_2 & 0xff) < (int)((param_3 & 0xff) - 2))) || (param_4 != '\0')) {
    iVar1 = (param_1 & 0xff) * 0x52;
    (*pcRam8020724c)(iVar1 + -0x7fdffd53,0xff,2);
    (*pcRam8020724c)(iVar1 + -0x7fdffd51,0,2);
    if ((uRam80202e28 & 0x400) == 0) {
      return;
    }
    uVar2 = 0x8003ee2c;
  }
  else {
    if ((uRam80202e28 & 0x400) == 0) {
      return;
    }
    uVar2 = 0x8003ee38;
  }
  FUN_800364d4(uVar2);
  return;
}
