// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80046450，返回处理结果。
// 名称：FUN_800464a4
// 地址：0x800464a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_800464a4(void)

{
  byte bVar1;
  byte bVar2;

  bVar1 = FUN_80046450(uRam802046cc);
  bVar2 = FUN_80046450(uRam802046ce);
  return (bVar1 | bVar2) == 1;
}
