// 功能：功能未能确认。读取 0x80205207 的字节，比较 v0 与 1，调用 0x80041688。
// 名称：FUN_80043a10
// 地址：0x80043a10
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80043a10(void)

{
  int iVar1;

  if ((bRam80205207 & 1) == 0) {
    iVar1 = FUN_80041688();
    if ((((((iVar1 == 1) && (iVar1 = FUN_80049358(), iVar1 == 1)) && ((bRam80206db1 & 3) == 0)) &&
         ((cRam80206e48 == '\0' && ((bRam80206db1 & 4) == 0)))) &&
        (((bRam80206db1 & 0x10) == 0 && (((bRam80206dac & 0x20) != 0 && (cRam80206b9e == '\0'))))))
       && ((iVar1 = FUN_800427cc(), iVar1 == 0 && ((*pbRam802017f4 & 2) == 0)))) {
      if ((*pbRam802017f4 & 1) == 0) {
        return true;
      }
      if ((*pbRam802017f4 & 0xfc) == 0x80) {
        return false;
      }
      return true;
    }
  }
  else if (((bRam8020708d & 1) == 0) && (cRam80206e48 == '\0')) {
    return cRam80206b9e == '\0';
  }
  return false;
}
