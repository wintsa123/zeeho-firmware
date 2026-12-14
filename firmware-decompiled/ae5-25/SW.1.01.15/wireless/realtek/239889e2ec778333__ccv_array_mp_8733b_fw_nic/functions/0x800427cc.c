// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800427a4，根据条件分支处理，返回处理结果。
// 名称：FUN_800427cc
// 地址：0x800427cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

byte FUN_800427cc(void)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_800427a4();
  bVar2 = 0;
  if (iVar1 != 0) {
    bVar2 = bRam80206ea7 & 1;
  }
  return bVar2;
}
