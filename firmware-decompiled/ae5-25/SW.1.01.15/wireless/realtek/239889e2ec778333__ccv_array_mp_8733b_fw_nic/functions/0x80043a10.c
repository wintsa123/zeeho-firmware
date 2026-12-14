// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80041688、FUN_80049358、FUN_800427cc，根据条件分支处理，返回处理结果。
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
