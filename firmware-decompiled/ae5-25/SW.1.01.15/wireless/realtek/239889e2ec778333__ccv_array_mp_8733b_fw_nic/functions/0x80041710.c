// 功能：功能未能确认。读取 0x80206dac 的字节，写入 v0+0x1f10 指向的字，比较 v0 与 1，调用 0x80041688。
// 名称：FUN_80041710
// 地址：0x80041710
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80041710(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80041688();
  if (((iVar1 == 1) && ((bRam80206dac & 4) == 0)) && (bRam80206e48 < 5)) {
    uVar2 = 1;
    uRam80207048 = bRam80206dac & 4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
