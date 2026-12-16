// 功能：检查当前速率、带宽与降速试探条件，更新试探状态。
// 名称：FUN_800536e4
// 地址：0x800536e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800536e4(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;

  iVar1 = (param_1 & 0xff) * 0x30;
  bVar3 = *(byte *)(iVar1 + -0x7fdf89e1) >> 4 & 3;
  bVar2 = *(byte *)(iVar1 + -0x7fdf89e5);
  if (*(byte *)(iVar1 + -0x7fdf89e8) < (*(byte *)(iVar1 + -0x7fdf89e5) & 0x7f)) {
    bVar2 = *(byte *)(iVar1 + -0x7fdf89e8);
  }
  if ((uRam80207240 & 0x200) != 0) {
    FUN_8005064c(0x80202498,bVar2,bVar3);
  }
  FUN_80052974(param_1 & 0xff,*(byte *)(iVar1 + -0x7fdf89e5) & 0x80 | bVar2,0,bVar3);
  return;
}
