// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_800585b0
// 地址：0x800585b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800585b0(void)

{
  byte bVar1;

  if ((bRam802051c8 & 1) != 0) {
    if ((bRam80206bdd & 0x1f) != 0) {
      bVar1 = (bRam80206bdd & 0x1f) + 0x1f & 0x1f;
      bRam80206bdd = bRam80206bdd & 0xe0 | bVar1;
      if (bVar1 == 0) {
        (*pcRam8020024c)(uRam8020072c,0,0x14,1,0);
      }
    }
  }
  return;
}
