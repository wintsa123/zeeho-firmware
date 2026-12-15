// 功能：根据 RSSI 进入或解除限制条件，更新速率限制状态。
// 名称：FUN_80052570
// 地址：0x80052570
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052570(uint param_1,uint param_2,uint param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;

  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  if (param_2 < param_3) {
    iVar2 = param_3 - param_2;
  }
  else {
    iVar2 = param_2 - param_3;
  }
  if ((iVar2 < 3) && (param_4 == '\0')) {
    if ((uRam80207240 & 0x800) == 0) {
      return;
    }
    uVar1 = 0x80202148;
  }
  else {
    iVar2 = (param_1 & 0xff) * 0x30;
    (*pcRam80200174)(iVar2 + -0x7fdf89c7,0xff,2);
    (*pcRam80200174)(iVar2 + -0x7fdf89c5,0,2);
    if ((uRam80207240 & 0x800) == 0) {
      return;
    }
    uVar1 = 0x8020213c;
  }
  FUN_8005064c(uVar1);
  return;
}
