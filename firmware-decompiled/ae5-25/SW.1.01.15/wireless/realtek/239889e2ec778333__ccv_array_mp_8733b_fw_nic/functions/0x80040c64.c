// 功能：配置 CCK 收发。参数二为 1 或 2 时分别用 0、1 更新 0x2a24 和 0x2a00 的相应掩码，随后调用本地收尾例程。
// 名称：FUN_80040c64
// 地址：0x80040c64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80040c64(int param_1,char param_2)

{
  undefined4 uVar1;

  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202970);
  }
  if (param_2 == '\x01') {
    (*pcRam802004b0)(0x2a24,0x2000,0);
    uVar1 = 0;
  }
  else {
    if (param_2 != '\x02') goto LAB_80040cd8;
    (*pcRam802004b0)(0x2a24,0x2000,1);
    uVar1 = 1;
  }
  (*pcRam802004b0)(0x2a00,2,uVar1);
LAB_80040cd8:
  FUN_80055050(param_1);
  return;
}
