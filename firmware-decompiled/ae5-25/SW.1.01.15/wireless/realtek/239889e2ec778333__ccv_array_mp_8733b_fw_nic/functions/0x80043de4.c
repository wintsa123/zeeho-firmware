// 功能：功能未能确认。向 0x80206ea6 写入字节，按 v0 是否为零选择路径，调用 0x800427a4。
// 名称：FUN_80043de4
// 地址：0x80043de4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043de4(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_800427a4();
  if (((iVar1 != 0) && (iVar1 = FUN_800427b4(param_1), iVar1 != 0)) &&
     (iVar1 = FUN_800426d4(), iVar1 != 0)) {
    cRam80206ea6 = cRam802051df * cRam802051de;
    FUN_80043d88(param_1,cRam80206ea6);
  }
  return;
}
