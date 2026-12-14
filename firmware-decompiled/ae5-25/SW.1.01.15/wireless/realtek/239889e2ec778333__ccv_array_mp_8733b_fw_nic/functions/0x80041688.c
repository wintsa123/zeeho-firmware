// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_80041688
// 地址：0x80041688
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80041688(void)

{
  bool bVar1;

  bVar1 = false;
  if (*pcRam8020143c == -1) {
    bVar1 = (*pbRam80201440 & 7) == 7;
  }
  return bVar1;
}
