// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_8004c1ec
// 地址：0x8004c1ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c1ec(uint param_1,char param_2)

{
  uint uVar1;
  uint *puVar2;

  if (param_2 == '\0') {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + iRam80201d18);
    uVar1 = *puVar2 & uRam80201d1c;
  }
  else {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + iRam80201d18);
    uVar1 = *puVar2 | uRam80201584;
  }
  *puVar2 = uVar1;
  return;
}
