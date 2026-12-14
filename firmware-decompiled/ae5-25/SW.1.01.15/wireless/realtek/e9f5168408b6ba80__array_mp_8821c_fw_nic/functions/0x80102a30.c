// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80102430、FUN_80102a10，根据条件分支处理，返回处理结果。
// 名称：FUN_80102a30
// 地址：0x80102a30
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032a30。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_80102a30(void)

{
  uint uVar1;
  int iVar2;

  if ((bRam80204a70 & 1) == 0) {
    iVar2 = FUN_80102430();
    if (iVar2 != 1) {
      return false;
    }
    if ((bRam80204545 & 3) != 0) {
      return false;
    }
    if (cRam80204540 != '\0') {
      return false;
    }
    if ((bRam80204545 & 4) != 0) {
      return false;
    }
    if ((bRam80204545 & 0x10) != 0) {
      return false;
    }
    if ((bRam80204541 & 0x20) == 0) {
      return false;
    }
    if (bRam802045ba != 0) {
      return false;
    }
    uVar1 = FUN_80102a10();
  }
  else {
    if (((bRam80204a8d & 1) != 0) || (cRam80204540 != '\0')) {
      return false;
    }
    uVar1 = (uint)bRam802045ba;
  }
  return uVar1 == 0;
}
