// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80041688、FUN_80043ac0，根据条件分支处理。
// 名称：FUN_800591b4
// 地址：0x800591b4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800591b4(void)

{
  int iVar1;

  if (((((bRam802051b7 & 0x7f) != 2) && ((bRam802051b8 & 0xf0) != 0)) &&
      (iVar1 = FUN_80041688(), iVar1 == 0)) && ((bRam80206ba8 & 1) != 0)) {
    FUN_80043ac0(0xc,0,uRam80206ba9);
  }
  return;
}
