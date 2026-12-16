// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004b77c、FUN_8004156c、FUN_800427ec，根据条件分支处理。
// 名称：FUN_80042970
// 地址：0x80042970
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80042970(char param_1)

{
  FUN_8004b77c();
  if (param_1 != '\0') {
    (*pcRam80200214)(0xff,0,0);
  }
  FUN_8004156c(1,4);
  (*pcRam80200468)(4);
  if (((uRam802015c8 & uRam80206e48) == 4) && ((bRam80206daf & 4) != 0)) {
    uRam80206e48._0_3_ = CONCAT12(1,(undefined2)uRam80206e48);
    FUN_800427ec(1,0);
  }
  return;
}
